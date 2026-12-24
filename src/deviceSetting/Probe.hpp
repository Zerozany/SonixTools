_Pragma("once");
#include <string>

struct Probe
{
    double        pitch{};
    double        radiusofcurvature{};
    double        txfnum{};
    double        rxfnum{};
    double        probeangle{};
    std::uint32_t id{};
    std::uint32_t transducerid{};
    std::uint32_t centerfrequency{};
    std::uint32_t numberofcells{};
    std::uint32_t beamstart{};
    std::uint32_t rxstart{};
    std::uint32_t linestart{};
    std::uint32_t soltindex{};
    std::string   depth{};
    std::string   manufacturer{};
    std::string   transducername{};
};
