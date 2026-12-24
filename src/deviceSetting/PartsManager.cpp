#include "PartsManager.h"
#include <cmrc/cmrc.hpp>
#include <iostream>
#include <rfl/toml.hpp>

CMRC_DECLARE(SonixToolsR);

PartsManager::PartsManager()
{
    std::invoke(&PartsManager::init, this);
}

auto PartsManager::instance() -> PartsManager*
{
    static PartsManager* partsManager{new PartsManager{}};
    return partsManager;
}

auto PartsManager::parts() const -> std::vector<Part>
{
    return this->m_parts;
}

auto PartsManager::init() -> void
{
    auto partsFile{cmrc::SonixToolsR::get_filesystem().open("config/deviceSetting/parts.toml")};
    auto result{rfl::toml::read<rfl::NamedTuple<rfl::Field<"part", std::vector<Part>>>>(std::string{partsFile.begin(), partsFile.end()})};
    if (!result)
    {
        std::cerr << "TOML read failed: " << result.error().what() << std::endl;
        return;
    }
    m_parts = result.value().get<"part">();
}
