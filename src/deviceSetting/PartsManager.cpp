#include "PartsManager.h"
#include <cmrc/cmrc.hpp>
#include <toml++/toml.hpp>
#include <iostream>

CMRC_DECLARE(SonixToolsR);

PartsManager::PartsManager()
{
    std::invoke(&PartsManager::init, this);
}

auto PartsManager::init() -> void
{
    auto partsFile{cmrc::SonixToolsR::get_filesystem().open("config/deviceSetting/parts.toml")};
    auto partsTable = toml::parse(std::string_view{partsFile.begin(), partsFile.size()});
    for (int i{}; ++i <= partsTable["part"].as_array()->size();)
    {
        Part part{};
        part.index      = partsTable["part"][i]["index"].value_or<std::string>("");
        part.partname   = partsTable["part"][i]["partname"].value_or<std::string>("");
        part.indexprobe = partsTable["part"][i]["indexprobe"].value_or<std::string>("");
        part.B          = partsTable["part"][i]["B"].value_or<std::string>("");
        part.C          = partsTable["part"][i]["C"].value_or<std::string>("");
        part.D          = partsTable["part"][i]["D"].value_or<std::string>("");
        part.soundspeed = partsTable["part"][i]["soundspeed"].value_or<std::uint32_t>(0);
        m_parts.emplace_back(part);
    }
}
