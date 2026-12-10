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

#ifndef FAUST_EWH_PARAMS_H
#define FAUST_EWH_PARAMS_H

#include <clap/id.h>

#include <array>
#include <cstddef>
#include <cstdint>
#include <string>
#include <vector>

namespace faust_ehw
{

// ids are stable: they are in saved state and host automation
enum ParamId : clap_id
{
    kParamA = 1,
    kParamB = 2,
    kParamC = 3,
    kParamD = 4,
    kVolume = 5,
};

inline constexpr int kNumParams = 5;

struct ParamSpec
{
    clap_id id;
    const char *name;
    const char *unit;
    double min, max, def;
};

inline std::string patch_author;
inline std::string patch_name;
inline std::array<ParamSpec, kNumParams> kParams = {{
    {kParamA, "ParamA", "", 0.0, 1.0, 0.5},
    {kParamB, "ParamB", "", 0.0, 1.0, 0.5},
    {kParamC, "ParamC", "", 0.0, 1.0, 0.5},
    {kParamD, "ParamD", "", 0.0, 1.0, 0.5},
    {kVolume, "Volume", "dB", -60.0, 6.0, -6.0},
}};

using Values = std::array<double, kNumParams>;

Values defaultValues();
int paramIndex(clap_id id);
double clampValue(int index, double v);

// 0..1 along the param's range, as knobs and LED rings show it
double toNormalised(int index, double v);
double fromNormalised(int index, double n);

double cutoffHz(double v);
double cutoffFromHz(double hz);
double dbToGain(double db);

std::string formatValue(clap_id id, double v);
bool parseValue(clap_id id, const char *text, double &v);

// "SAWF", version, count, then (id, value) pairs, little endian
std::vector<uint8_t> saveState(const Values &v);
// false for a foreign, truncated or newer stream; missing params keep their defaults
bool loadState(const uint8_t *data, size_t size, Values &v);
// far beyond any state we write, so a longer stream is not ours
inline constexpr size_t kMaxStateBytes = 65536;

} // namespace faust_ehw

#endif // FAUST_EWH_PARAMS_H
