_Pragma("once");
#include <string>

struct Part
{
    std::uint32_t index{};
    std::uint32_t soundSpeed{};
    std::string   partName{};
    std::string   indexProbe{};
    std::string   bMode{};
    std::string   cMode{};
    std::string   dMode{};
};
