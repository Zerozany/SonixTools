#include "DeviceSetting.h"
#include <cmrc/cmrc.hpp>
#include <iostream>
#include <rfl/toml.hpp>
#include <Part.hpp>
#include <Probe.hpp>
#include <Depth.hpp>

CMRC_DECLARE(SonixToolsR);

template <typename DataType>
inline DeviceSetting<DataType>::DeviceSetting(const std::string& _tomlPath) : m_tomlPath{_tomlPath}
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
    auto        tomlContent{cmrc::SonixToolsR::get_filesystem().open(m_tomlPath.c_str())};
    std::string valueTable{tomlContent.begin(), tomlContent.end()};
    if constexpr (std::is_same_v<DataType, Part>)
    {
        auto result{rfl::toml::read<rfl::NamedTuple<rfl::Field<"Part", std::vector<Part>>>>(valueTable)};
        if (!result)
        {
            std::cerr << result.error().what() << '\n';
            return;
        }
        m_values = result.value().template get<"Part">();
    }
    else if constexpr (std::is_same_v<DataType, Probe>)
    {
        auto result{rfl::toml::read<rfl::NamedTuple<rfl::Field<"Probe", std::vector<Probe>>>>(valueTable)};
        if (!result)
        {
            std::cerr << result.error().what() << '\n';
            return;
        }
        m_values = result.value().template get<"Probe">();
    }
    else if constexpr (std::is_same_v<DataType, Depth>)
    {
        auto result{rfl::toml::read<rfl::NamedTuple<rfl::Field<"Depth", std::vector<Depth>>>>(valueTable)};
        if (!result)
        {
            std::cerr << result.error().what() << '\n';
            return;
        }
        m_values = result.value().template get<"Depth">();
    }
}

template class DeviceSetting<Part>;
template class DeviceSetting<Probe>;
template class DeviceSetting<Depth>;
