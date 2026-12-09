cmake_minimum_required(VERSION 3.22)

if(APPLE)
    set(CMAKE_OSX_DEPLOYMENT_TARGET "11.0" CACHE STRING "minimum macOS")
endif()

project(embeddedhw_example VERSION 0.1.0 LANGUAGES C CXX)

if(APPLE)
    enable_language(OBJCXX)
endif()

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)
set(CMAKE_OBJCXX_STANDARD 20)
set(CMAKE_OBJCXX_STANDARD_REQUIRED ON)
set(CMAKE_OBJCXX_EXTENSIONS OFF)
set(CMAKE_EXPORT_COMPILE_COMMANDS ON)
set(CMAKE_COLOR_DIAGNOSTICS ON)

# clap, from its next branch for the embedded-hardware draft; headers only
add_library(deh-clap-headers INTERFACE)
target_include_directories(deh-clap-headers INTERFACE
    ${CMAKE_CURRENT_SOURCE_DIR}/lib/clap/include)

add_library(deh-warnings INTERFACE)
if(CMAKE_CXX_COMPILER_ID MATCHES "Clang|GNU")
    target_compile_options(deh-warnings INTERFACE -Wall -Wextra -Wno-unused-parameter)
endif()

# software canvas for the host views and the example plugin; pic as it goes into a plugin too
add_library(deh-canvas STATIC lib/dev_embedded_host/src/canvas/canvas.cpp)
target_include_directories(deh-canvas PUBLIC ${CMAKE_CURRENT_SOURCE_DIR}/lib/dev_embedded_host/src)
target_link_libraries(deh-canvas PRIVATE deh-warnings)
# hidden, so a plugin linking it exports only clap_entry
set_target_properties(deh-canvas PROPERTIES POSITION_INDEPENDENT_CODE ON
    CXX_VISIBILITY_PRESET hidden VISIBILITY_INLINES_HIDDEN ON)

add_subdirectory(plugins/ValleyAudio-Interzone)
add_subdirectory(plugins/saw_filter)
add_subdirectory(plugins/faust)
