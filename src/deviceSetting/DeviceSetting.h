_Pragma("once");
#include <vector>
#include <string>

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
    explicit DeviceSetting(const std::string& _tomlPath);

    virtual ~DeviceSetting() noexcept = default;

    virtual auto values() const -> std::vector<DataType>;

protected:
    virtual auto init() -> void;

protected:
    std::vector<DataType> m_values{};

private:
    std::string m_tomlPath{};
};
