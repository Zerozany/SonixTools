_Pragma("once");
#include <string>

struct Probe
{
    double        pitch{};
    double        radiusOfcurvature{};
    double        txFnum{};
    double        rxFnum{};
    double        probeAngle{};
    std::uint32_t transducerId{};
    std::uint32_t centerFrequency{};
    std::uint32_t numberOfcells{};
    std::uint32_t beamStart{};
    std::uint32_t rxStart{};
    std::uint32_t lineStart{};
    std::uint32_t soltIndex{};
    std::string   probeName{};
    std::string   manufacturer{};
    std::string   indexProbe{};
};
