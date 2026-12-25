file(GLOB_RECURSE SOURCEFILES
    "${CMAKE_CURRENT_SOURCE_DIR}/src/*.h"
    "${CMAKE_CURRENT_SOURCE_DIR}/src/*.hpp"
    "${CMAKE_CURRENT_SOURCE_DIR}/src/*.cpp"
)

target_sources(${PROJECT_NAME}
    PRIVATE
    ${SOURCEFILES}
)

cmrc_add_resources(${PROJECT_NAME}-resources
    "${CMAKE_CURRENT_SOURCE_DIR}/config/measure/measure.toml"
    "${CMAKE_CURRENT_SOURCE_DIR}/config/deviceSetting/parts.toml"
    "${CMAKE_CURRENT_SOURCE_DIR}/config/deviceSetting/probes.toml"
    "${CMAKE_CURRENT_SOURCE_DIR}/config/deviceSetting/depths.toml"
    "${CMAKE_CURRENT_SOURCE_DIR}/config/deviceSetting/bModes.toml"
)

file(GLOB_RECURSE INCLUDEDIR LIST_DIRECTORIES true
    "${CMAKE_CURRENT_SOURCE_DIR}/src/*"
)

foreach(_DIR ${INCLUDEDIR})
    if(IS_DIRECTORY ${_DIR})
        target_include_directories(${PROJECT_NAME} PUBLIC ${_DIR})
    endif()
endforeach()
