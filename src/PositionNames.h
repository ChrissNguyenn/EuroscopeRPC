#pragma once
// Radio names for controller positions ("VVHM_CTR" -> "Ho Chi Minh Control").
// EuroScope's plugin API does not expose the sector's radio names, so they are read
// from a text file next to the DLL. Kept free of Windows/EuroScope headers so it can
// be tested on any OS (see tests/PositionNamesTest.cpp).
#include <algorithm>
#include <cstdio>
#include <fstream>
#include <string>
#include <unordered_map>

namespace rpc {

using PositionNames = std::unordered_map<std::string, std::string>;

// File format, one position per line: CALLSIGN:Radio name   ('#' starts a comment).
// A missing file gives an empty map; callers then fall back to the raw callsign.
inline PositionNames loadPositionNames(const std::string& path)
{
    PositionNames names;
    std::ifstream in(path);
    std::string line;
    while (std::getline(in, line)) {
        if (!line.empty() && line.back() == '\r') line.pop_back();
        if (line.empty() || line[0] == '#') continue;
        const auto sep = line.find(':');
        if (sep == std::string::npos || sep == 0 || sep + 1 >= line.size()) continue;
        std::string callsign = line.substr(0, sep);
        std::transform(callsign.begin(), callsign.end(), callsign.begin(), ::toupper);
        names[callsign] = line.substr(sep + 1);
    }
    return names;
}

// 132.35 -> "132.35", 128.775 -> "128.775", 118.0 -> "118.00" (VHF channels read as 2 or 3 decimals).
inline std::string formatFrequency(double mhz)
{
    char buf[32];
    std::snprintf(buf, sizeof buf, "%.3f", mhz);
    std::string s = buf;
    if (s.back() == '0') s.pop_back();
    return s;
}

} // namespace rpc
