cmake_minimum_required(VERSION 3.22)

if(APPLE)
    set(CMAKE_OSX_DEPLOYMENT_TARGET "11.0" CACHE STRING "minimum macOS")
endif()

project(dev_embedded_plugin VERSION 0.1.0 LANGUAGES C CXX)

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

add_library(saw-filter-core STATIC
    src/dsp.cpp
    src/embedded.cpp
    src/gui.cpp
    src/param_sync.cpp
    src/params.cpp
    src/plugin.cpp
    src/render.cpp)
target_include_directories(saw-filter-core PUBLIC ${CMAKE_CURRENT_SOURCE_DIR}/src)
target_compile_definitions(saw-filter-core PRIVATE SAW_FILTER_VERSION="${PROJECT_VERSION}")
target_link_libraries(saw-filter-core PUBLIC deh-clap-headers deh-canvas PRIVATE deh-warnings)
set_target_properties(saw-filter-core PROPERTIES
    POSITION_INDEPENDENT_CODE ON
    CXX_VISIBILITY_PRESET hidden
    OBJCXX_VISIBILITY_PRESET hidden
    VISIBILITY_INLINES_HIDDEN ON)

if(APPLE)
    target_sources(saw-filter-core PRIVATE gui_mac.mm)
    set_source_files_properties(gui_mac.mm PROPERTIES COMPILE_OPTIONS "-fobjc-arc")
    target_link_libraries(saw-filter-core PUBLIC "-framework Cocoa")
else()
    find_package(X11 REQUIRED)
    target_sources(saw-filter-core PRIVATE src/gui_x11.cpp)
    target_link_libraries(saw-filter-core PUBLIC X11::X11)
endif()

add_library(saw_filter MODULE src/entry.cpp)
target_link_libraries(saw_filter PRIVATE saw-filter-core deh-warnings)
# built next to the host, never installed into the user's plugin folders
set_target_properties(saw_filter PROPERTIES
    CXX_VISIBILITY_PRESET hidden
    VISIBILITY_INLINES_HIDDEN ON
    LIBRARY_OUTPUT_DIRECTORY ${CMAKE_BINARY_DIR})

if(APPLE)
    set_target_properties(saw_filter PROPERTIES
        BUNDLE TRUE
        BUNDLE_EXTENSION clap
        MACOSX_BUNDLE_GUI_IDENTIFIER org.dev-embedded-host.saw-filter
        MACOSX_BUNDLE_BUNDLE_NAME "Saw Filter"
        MACOSX_BUNDLE_BUNDLE_VERSION ${PROJECT_VERSION}
        MACOSX_BUNDLE_SHORT_VERSION_STRING ${PROJECT_VERSION}
        MACOSX_BUNDLE_INFO_PLIST ${CMAKE_CURRENT_SOURCE_DIR}/Info.plist.in)
else()
    set_target_properties(saw_filter PROPERTIES PREFIX "" SUFFIX ".clap")
    # the static libraries' symbols stay inside, so only clap_entry is exported
    target_link_options(saw_filter PRIVATE -Wl,--exclude-libs,ALL)
    # clang's sanitizer runtimes live in the executable, so a module leaves them undefined
    if(NOT DEH_SANITIZE)
        target_link_options(saw_filter PRIVATE -Wl,--no-undefined)
    endif()
endif()
