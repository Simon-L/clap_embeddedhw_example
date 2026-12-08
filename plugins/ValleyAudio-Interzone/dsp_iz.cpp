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
#include <cstddef>

#include "presets.hpp"

namespace valleyaudio_interzone
{

namespace
{
constexpr double kPi = 3.14159265358979323846;
constexpr int kChunk = 16;
constexpr double kVoiceGain = 0.25;
constexpr double kSilent = 1e-4;
// svf damping from no resonance to full; 0.125 is a Q of 8, which rings without screaming
constexpr double kDampingOpen = 1.4142;
constexpr double kDampingFull = 0.125;

// double polyBlep(double t, double dt)
// {
//     if (t < dt) {
//         t /= dt;
//         return t + t - t * t - 1.0;
//     }
//     if (t > 1.0 - dt) {
//         t = (t - 1.0) / dt;
//         return t * t + t + t + 1.0;
//     }
//     return 0.0;
// }
} // namespace

void Synth::setSampleRate(double sr)
{
    printf("setSampleRate %f\n", sr);
    sampleRate_ = sr > 0 ? sr : 48000;
    smooth_ = 1.0 - std::exp(-1.0 / (0.02 * sampleRate_));
    // attackStep_ = 1.0 / (0.003 * sampleRate_);
    // updateRelease();
    snapParams(target_);
    reset();

    // Interzone
    iz = std::make_unique<Interzone>(sr);
    for (auto p : preset_0) {
        iz->module_params[p.second].setValue(p.first);
    }

    iz->numActiveVoices = 1;
    iz->numActiveVoiceGroups = 1;
    iz->module_outputs[Interzone::SAW_OUTPUT].setChannels(iz->numActiveVoices);
    iz->module_outputs[Interzone::PULSE_OUTPUT].setChannels(iz->numActiveVoices);
    iz->module_outputs[Interzone::SUB_OUTPUT].setChannels(iz->numActiveVoices);
    iz->module_outputs[Interzone::MIX_OUTPUT].setChannels(iz->numActiveVoices);
    iz->module_outputs[Interzone::FILTER_OUTPUT].setChannels(iz->numActiveVoices);
    iz->module_outputs[Interzone::VCA_OUTPUT].setChannels(iz->numActiveVoices);
    iz->module_outputs[Interzone::ENV_POSITIVE_OUTPUT].setChannels(iz->numActiveVoices);
    iz->module_outputs[Interzone::ENV_NEGATIVE_OUTPUT].setChannels(iz->numActiveVoices);

    iz->module_params[Interzone::FILTER_CUTOFF_PARAM].setValue(target_[0] * 10.0);
    iz->module_params[Interzone::FILTER_Q_PARAM].setValue(target_[1] * 10.0);
    iz->module_params[Interzone::ENV_RELEASE_PARAM].setValue(target_[2]);

    mod_base = iz->module_params[Interzone::FILTER_MOD_PARAM].getValue();
    glide_base = iz->module_params[Interzone::FILTER_MOD_PARAM].getValue();
}

void Synth::reset()
{
    printf("reset\n");
    for (auto &v : voices_)
        v = Voice{};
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
    for (int i = 0; i < kNumParams; ++i) {
        // printf("%d %f\n", i, v[(size_t)i]);
        target_[(size_t)i] = clampValue(i, v[(size_t)i]);
    }
}

void Synth::setBend(double semitones)
{
    iz->module_params[Interzone::FINE_PARAM].setValue(semitones * 0.05);
}

void Synth::setCutoffOffset(double octaves) {}

void Synth::setLfoDepth(double depth)
{
    mod_offset = depth * 0.5;
    glide_offset = depth * 0.5;
}

// void Synth::updateRelease()
// {
//     // -60 dB after the release time
//     releaseCoef_ = std::exp(std::log(1e-3) / (target_[2] * sampleRate_));
// }

void Synth::noteOn(int key, double velocity, int32_t noteId, int16_t port, int16_t channel)
{
    if (key < 0 || key > 127)
        return;
    // Voice *slot = nullptr;
    // for (auto &v : voices_)
    //     if (!v.active) {
    //         slot = &v;
    //         break;
    //     }
    // steal the oldest released voice, or failing that the oldest
    // for (int pass = 0; pass < 2 && !slot; ++pass)
    //     for (auto &v : voices_)
    //         if ((pass == 1 || !v.gate) && (!slot || v.age < slot->age))
    //             slot = &v;
    // if (slot->active)
    //     endVoice(*slot, 0);

    // auto &v = *slot;
    // v = Voice{};
    // v.active = true;
    // v.gate = true;
    // v.key = (int16_t)key;
    // v.port = port;
    // v.channel = channel;
    // v.noteId = noteId;
    // v.velocity = std::clamp(velocity, 0.0, 1.0);
    // v.dt = 440.0 * std::pow(2.0, (key - 69) / 12.0) / sampleRate_;
    // v.age = ++counter_;
    printf("noteOn Voice: noteId %d key %d\n", noteId, key);

    // Interzone
    iz->module_inputs[Interzone::GATE_INPUT].setVoltage(5.0);
    iz->module_inputs[Interzone::VOCT_INPUT_1].setVoltage((key - 60.0) * 1.0/12.0);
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
    iz->module_inputs[Interzone::GATE_INPUT].setVoltage(0.0);
    for (auto &v : voices_)
        if (match(v, noteId, port, channel, key)) {
            v.gate = false;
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
    uint32_t done = 0;
    iz->module_params[Interzone::FILTER_CUTOFF_PARAM].setValue(target_[0] * 10.0);
    iz->module_params[Interzone::FILTER_Q_PARAM].setValue(target_[1] * 10.0);
    iz->module_params[Interzone::ENV_RELEASE_PARAM].setValue(target_[2]);
    // iz->module_params[Interzone::FILTER_MOD_PARAM].setValue(mod_base + mod_offset);
    iz->module_params[Interzone::GLIDE_PARAM].setValue(glide_base + glide_offset);
    iz->getParams();
    while (done < frames) {
        uint32_t n = std::min<uint32_t>(kChunk, frames - done);
        iz->getCV();
        // DSP global process

        float *l = left + done;
        float *r = right + done;
        std::fill(l, l + n, 0.f);

        // for (auto &v : voices_) {
        //     if (!v.active)
        //         continue;
            // DSP per-voice process
            auto &v = voices_[0];
            for (uint32_t i = 0; i < n; ++i) {
                iz->tickSynth();
                l[i] += iz->module_outputs[Interzone::VCA_OUTPUT].getVoltage(0)/5.0;;
            }
            // if (!v.gate && v.env < kSilent) {
            //     printf("process Voice is silent: noteId %d key %d age %lu\n", v.noteId, v.key, v.age);
            //     endVoice(v, done + n - 1);
            // }
        // }

        double gain = dbToGain(target_[3]);
        for (uint32_t i = 0; i < n; ++i) {
            l[i] = (float)std::tanh(l[i] * gain);
            r[i] = l[i];
        }
        done += n;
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

} // namespace valleyaudio_interzone
