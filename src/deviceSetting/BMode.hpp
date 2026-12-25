#pragma once
#include <string>
#include <vector>

struct BMode
{
    std::uint32_t       index{};
    std::uint32_t       txFreq{};
    std::uint32_t       depthIndex{};
    std::uint32_t       persistence{};
    std::uint32_t       tri{};
    std::uint32_t       logD{};
    std::uint32_t       logG{};
    std::uint32_t       brxCompound{};
    std::uint32_t       thiOn{};
    std::uint32_t       gamma{};
    std::uint32_t       spaceCompound{};
    std::uint32_t       rxCompoundAngle{};
    std::uint32_t       frameRate{};
    std::uint32_t       postProcess{};
    std::uint32_t       contrast{};
    std::uint32_t       bright{};
    std::uint32_t       isOpenrxCompound{};
    std::uint32_t       btoCAddb{};
    std::uint32_t       fboContrast{};
    double              attenuation{};
    double              mi{};
    double              ti{};
    std::string         bMode{};
    std::string         txCycles{};
    std::string         txPosition{};
    std::vector<double> gain{};
    std::vector<double> atgc{};
    std::vector<double> dtgc{};
    std::vector<double> demodulation{};
    std::vector<double> lPFilter{};
};
