_Pragma("once");
#include <vector>
#include <Part.hpp>
#include <Probe.hpp>
#include <Depth.hpp>
#include <BMode.hpp>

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

template <typename DataType>
class SONIXTOOLS_DLL DeviceSetting
{
public:
    explicit DeviceSetting();

    virtual ~DeviceSetting() noexcept = default;

    virtual auto values() const -> std::vector<DataType>;

protected:
    virtual auto init() -> void;

protected:
    std::vector<DataType> m_values{};
};

#if !defined(SONIXTOOLS_BUILDING)
extern template class DeviceSetting<Part>;
extern template class DeviceSetting<Probe>;
extern template class DeviceSetting<Depth>;
extern template class DeviceSetting<BMode>;
#endif
