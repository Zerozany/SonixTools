#include "ProbesSetting.h"
#include <cmrc/cmrc.hpp>
#include <iostream>
#include <rfl/toml.hpp>

CMRC_DECLARE(SonixToolsR);

ProbesSetting::ProbesSetting() : DeviceSetting{std::string{"config/deviceSetting/probes.toml"}}
{
}

auto ProbesSetting::instance() -> ProbesSetting*
{
    static ProbesSetting* probesManager{new ProbesSetting{}};
    return probesManager;
}
