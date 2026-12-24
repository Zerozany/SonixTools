#include "PartsSetting.h"

PartsSetting::PartsSetting() : DeviceSetting{std::string{"config/deviceSetting/parts.toml"}}
{
}

auto PartsSetting::instance() -> PartsSetting*
{
    static PartsSetting* partsManager{new PartsSetting{}};
    return partsManager;
}
