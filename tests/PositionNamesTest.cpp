#include "../src/PositionNames.h"
#include <cassert>
#include <cstdio>
#include <fstream>

int main()
{
    // formatFrequency: trailing zero dropped only at the third decimal
    assert(rpc::formatFrequency(132.35) == "132.35");
    assert(rpc::formatFrequency(128.775) == "128.775");
    assert(rpc::formatFrequency(120.1) == "120.10");
    assert(rpc::formatFrequency(118.0) == "118.00");

    const char* path = "positions_test.txt";
    { std::ofstream(path, std::ios::binary)
        << "# comment\r\nVVHM_CTR:Ho Chi Minh Control\r\nvvts_app:Tan Son Nhat Terminal\n\nbad line\n:noname\nNOVAL:\n"; }
    auto n = rpc::loadPositionNames(path);
    std::remove(path);
    assert(n.size() == 2);
    assert(n.at("VVHM_CTR") == "Ho Chi Minh Control"); // CRLF stripped
    assert(n.at("VVTS_APP") == "Tan Son Nhat Terminal"); // key upper-cased
    assert(rpc::loadPositionNames("does_not_exist.txt").empty());
    std::puts("PositionNames: ok");
}
