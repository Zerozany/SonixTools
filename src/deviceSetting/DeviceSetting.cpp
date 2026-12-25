#include "DeviceSetting.h"
#include <cmrc/cmrc.hpp>
#include <iostream>
#include <rfl/toml.hpp>

CMRC_DECLARE(SonixToolsR);

namespace Private
{
    static constexpr std::string_view PartTomlPath{"config/deviceSetting/parts.toml"};
    static constexpr std::string_view ProbeTomlPath{"config/deviceSetting/probes.toml"};
    static constexpr std::string_view DepthTomlPath{"config/deviceSetting/depths.toml"};
    static constexpr std::string_view BModeTomlPath{"config/deviceSetting/bModes.toml"};
}  // namespace Private

template <typename DataType>
inline DeviceSetting<DataType>::DeviceSetting()
{
    std::invoke(&DeviceSetting::init, this);
}

template <typename DataType>
inline auto DeviceSetting<DataType>::values() const -> std::vector<DataType>
{
    return this->m_values;
}

template <typename DataType>
inline auto DeviceSetting<DataType>::init() -> void
{
    if constexpr (std::is_same_v<DataType, Part>)
    {
        auto file{cmrc::SonixToolsR::get_filesystem().open(std::string{Private::PartTomlPath})};
        auto result{rfl::toml::read<rfl::NamedTuple<rfl::Field<"Part", std::vector<Part>>>>(std::string{file.begin(), file.end()})};
        if (!result)
        {
            std::cerr << result.error().what() << '\n';
            return;
        }
        m_values = result.value().template get<"Part">();
    }
    else if constexpr (std::is_same_v<DataType, Probe>)
    {
        auto file{cmrc::SonixToolsR::get_filesystem().open(std::string{Private::ProbeTomlPath})};
        auto result{rfl::toml::read<rfl::NamedTuple<rfl::Field<"Probe", std::vector<Probe>>>>(std::string{file.begin(), file.end()})};
        if (!result)
        {
            std::cerr << result.error().what() << '\n';
            return;
        }
        m_values = result.value().template get<"Probe">();
    }
    else if constexpr (std::is_same_v<DataType, Depth>)
    {
        auto file{cmrc::SonixToolsR::get_filesystem().open(std::string{Private::DepthTomlPath})};
        auto result{rfl::toml::read<rfl::NamedTuple<rfl::Field<"Depth", std::vector<Depth>>>>(std::string{file.begin(), file.end()})};
        if (!result)
        {
            std::cerr << result.error().what() << '\n';
            return;
        }
        m_values = result.value().template get<"Depth">();
    }
    else if constexpr (std::is_same_v<DataType, BMode>)
    {
        auto file{cmrc::SonixToolsR::get_filesystem().open(std::string{Private::BModeTomlPath})};
        auto result{rfl::toml::read<rfl::NamedTuple<rfl::Field<"BMode", std::vector<BMode>>>>(std::string{file.begin(), file.end()})};
        if (!result)
        {
            std::cerr << result.error().what() << '\n';
            return;
        }
        m_values = result.value().template get<"BMode">();
    }
}

template class DeviceSetting<Part>;
template class DeviceSetting<Probe>;
template class DeviceSetting<Depth>;
template class DeviceSetting<BMode>;
