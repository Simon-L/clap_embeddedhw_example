/*
 * dev_embedded_host
 *
 * A CLAP test host for macOS and Linux, with an emulated handheld for the
 * clap.embedded-hardware extension.
 *
 * Copyright 2026, Paul Walker and Various authors, as described in the github
 * transaction log.
 *
 * This source repo is released under the MIT license.
 *
 * The source code and license are at https://github.com/baconpaul/dev_embedded_host
 */

#include "dsp.h"

#include <algorithm>
#include <cmath>
#include <memory>

namespace faust_ehw
{

constexpr double kSilent = 1e-4;

void Synth::setSampleRate(double sr)
{
    sampleRate_ = sr > 0 ? sr : 48000;
    smooth_ = 1.0 - std::exp(-1.0 / (0.02 * sampleRate_));
    updateRelease();
    snapParams(target_);
    reset();

    for (auto &v : voices_) {
        dsp_voices[v.index] = std::make_unique<ehw_dsp_gen>();
        dsp_voices[v.index]->init(static_cast<int>(sr));
        dsp_voices[v.index]->setup();
    }
    outputs = new float*[1];
}

void Synth::reset()
{
    auto idx = 0;
    for (auto &v : voices_) {
        v = Voice{};
        v.index = idx++;
    }
}

void Synth::setParam(clap_id id, double value)
{
    int i = paramIndex(id);
    if (i < 0)
        return;
    target_[(size_t)i] = clampValue(i, value);
}

void Synth::snapParams(const Values &v)
{
    for (int i = 0; i < kNumParams; ++i)
        target_[(size_t)i] = clampValue(i, v[(size_t)i]);
    gain_ = dbToGain(target_[3]);
    updateRelease();
}

void Synth::updateRelease()
{
}

void Synth::noteOn(int key, double velocity, int32_t noteId, int16_t port, int16_t channel)
{
    if (key < 0 || key > 127)
        return;
    Voice *slot = nullptr;
    for (auto &v : voices_)
        if (!v.active) {
            slot = &v;
            break;
        }
    // steal the oldest released voice, or failing that the oldest
    for (int pass = 0; pass < 2 && !slot; ++pass)
        for (auto &v : voices_)
            if ((pass == 1 || !v.gate) && (!slot || v.age < slot->age))
                slot = &v;
    if (slot->active)
        endVoice(*slot, 0);

    auto &v = *slot;
    v = Voice{};
    v.active = true;
    v.gate = true;
    v.key = (int16_t)key;
    v.port = port;
    v.channel = channel;
    v.noteId = noteId;
    v.freq = 440.0 * std::pow(2.0, (key - 69) / 12.0);
    v.index = static_cast<size_t>(&v - voices_.data());
    dsp_voices[v.index]->instanceInit(static_cast<int>(sampleRate_));
    dsp_voices[v.index]->noteOn(v.freq);
    v.age = ++counter_;
    printf("noteon %d\n", v.index);
}

bool Synth::match(const Voice &v, int32_t noteId, int16_t port, int16_t channel, int16_t key)
{
    if (!v.active)
        return false;
    // a host's wildcard channel must not let go of the face buttons' notes
    if (v.channel == kInternalChannel && channel != kInternalChannel)
        return false;
    return (noteId < 0 || v.noteId == noteId) && (port < 0 || v.port == port) &&
           (channel < 0 || v.channel == channel) && (key < 0 || v.key == key);
}

void Synth::release(int32_t noteId, int16_t port, int16_t channel, int16_t key)
{
    for (auto &v : voices_)
        if (match(v, noteId, port, channel, key)) {
            v.gate = false;
            dsp_voices[v.index]->noteOff();
            printf("release %d\n", v.index);
        }
}

void Synth::choke(int32_t noteId, int16_t port, int16_t channel, int16_t key)
{
    for (auto &v : voices_)
        if (match(v, noteId, port, channel, key))
            endVoice(v, 0);
}

void Synth::endVoice(Voice &v, uint32_t time)
{
    if (v.channel != kInternalChannel && listener_)
        listener_->voiceEnded({v.noteId, v.port, v.channel, v.key, time});
    v.active = false;
    v.gate = false;
}

void Synth::render(float *left, float *right, uint32_t frames)
{
    uint32_t n = frames;


    float *l = left;
    float *r = right;
    std::fill(l, l + n, 0.f);

    for (auto &v : voices_) {
        if (!v.active)
            continue;
        outputs[0] = l;
        dsp_voices[v.index]->setParamA(target_[0]);
        dsp_voices[v.index]->setParamB(target_[1]);
        dsp_voices[v.index]->setParamC(target_[2]);
        dsp_voices[v.index]->setParamD(target_[3]);
        dsp_voices[v.index]->control();
        dsp_voices[v.index]->compute(frames, nullptr, outputs);
        if (!v.gate && dsp_voices[v.index]->env() < kSilent)
            endVoice(v, n - 1);
    }

    double gainTarget = dbToGain(target_[4]);
    for (uint32_t i = 0; i < n; ++i) {
        gain_ += (gainTarget - gain_) * smooth_;
        // soft clip, so eight resonant voices at full volume stay below 0 dBFS
        l[i] = (float)std::tanh(l[i] * gain_);
        r[i] = l[i];
    }
}

std::array<uint64_t, 2> Synth::heldKeys() const
{
    std::array<uint64_t, 2> keys{};
    for (auto &v : voices_)
        if (v.active && v.gate)
            keys[(size_t)(v.key >> 6)] |= 1ull << (v.key & 63);
    return keys;
}

} // namespace faust_ehw
