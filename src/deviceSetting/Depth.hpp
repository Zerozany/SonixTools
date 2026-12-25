_Pragma("once");
#include <string>
#include <vector>

struct Depth
{
    std::string                probeName{};
    std::vector<std::uint32_t> sampleRate{};
    std::vector<double>        depthValues{};
};
