_Pragma("once");
#include <string>
#include <vector>

struct Depth
{
    std::uint32_t              index{};
    std::string                depthname{};
    std::vector<std::uint32_t> samplerate{};
    std::vector<double>        depthvalues{};
};
