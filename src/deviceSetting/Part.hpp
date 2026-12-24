_Pragma("once");
#include <string>

struct Part
{
    std::uint32_t index{};
    std::string   partname{};
    std::string   indexprobe{};
    std::string   B{};
    std::string   C{};
    std::string   D{};
    std::uint32_t soundspeed{};
};
