_Pragma("once");
#include <vector>

#include "DeviceSetting.h"
#include "Part.hpp"

#if defined(_WIN32) && defined(_MSC_VER)
    #ifdef SONIXTOOLS_BUILDING
        #define SONIXTOOLS_DLL __declspec(dllexport)
    #else
        #define SONIXTOOLS_DLL __declspec(dllimport)
    #endif
#elif defined(__GNUC__) || defined(__clang__)
    #define SONIXTOOLS_DLL __attribute__((visibility("default")))
#else
    #define SONIXTOOLS_DLL
#endif

class SONIXTOOLS_DLL PartsSetting : public DeviceSetting<Part>
{
public:
    static auto instance() -> PartsSetting*;

    ~PartsSetting() noexcept override = default;

private:
    explicit PartsSetting(/* args */);
};
