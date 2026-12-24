_Pragma("once");
#include <vector>

#include "DeviceSetting.h"
#include "Probe.hpp"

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

class SONIXTOOLS_DLL ProbesSetting : public DeviceSetting<Probe>
{
public:
    static auto instance() -> ProbesSetting*;

    ~ProbesSetting() noexcept = default;

private:
    explicit ProbesSetting(/* args */);
};
