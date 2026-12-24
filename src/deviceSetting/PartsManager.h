_Pragma("once");
#include <vector>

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

class SONIXTOOLS_DLL PartsManager
{
public:
    static auto instance() -> PartsManager*;

    ~PartsManager() noexcept = default;

    auto parts() const -> std::vector<Part>;

private:
    explicit PartsManager(/* args */);

    auto init() -> void;

private:
    std::vector<Part> m_parts{};
};
