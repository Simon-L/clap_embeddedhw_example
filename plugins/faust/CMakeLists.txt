add_library(faust MODULE
    entry.cpp
    dsp.cpp
    embedded.cpp
    gui.cpp
    param_sync.cpp
    params.cpp
    plugin.cpp
    render.cpp)

set(CMAKE_CXX_FLAGS "${CMAKE_CXX_FLAGS} -O3")

target_link_libraries(faust PRIVATE deh-warnings)
# built next to the host, never installed into the user's plugin folders
set_target_properties(faust PROPERTIES
    CXX_VISIBILITY_PRESET hidden
    VISIBILITY_INLINES_HIDDEN ON
    LIBRARY_OUTPUT_DIRECTORY ${CMAKE_BINARY_DIR})

target_include_directories(faust PUBLIC ${CMAKE_CURRENT_SOURCE_DIR}/src)
target_compile_definitions(faust PRIVATE EMBEDDEDHW_EXAMPLE_VERSION="${PROJECT_VERSION}")
target_link_libraries(faust PUBLIC deh-clap-headers deh-canvas PRIVATE deh-warnings)
set_target_properties(faust PROPERTIES
    POSITION_INDEPENDENT_CODE ON
    CXX_VISIBILITY_PRESET hidden
    OBJCXX_VISIBILITY_PRESET hidden
    VISIBILITY_INLINES_HIDDEN ON)

if(APPLE)
    set_target_properties(faust PROPERTIES
        BUNDLE TRUE
        BUNDLE_EXTENSION clap
        MACOSX_BUNDLE_GUI_IDENTIFIER org.dev-embedded-host.saw-filter
        MACOSX_BUNDLE_BUNDLE_NAME "Saw Filter"
        MACOSX_BUNDLE_BUNDLE_VERSION ${PROJECT_VERSION}
        MACOSX_BUNDLE_SHORT_VERSION_STRING ${PROJECT_VERSION}
        MACOSX_BUNDLE_INFO_PLIST ${CMAKE_CURRENT_SOURCE_DIR}/Info.plist.in)
    target_sources(faust PRIVATE gui_mac.mm)
    set_source_files_properties(gui_mac.mm PROPERTIES COMPILE_OPTIONS "-fobjc-arc")
    target_link_libraries(faust PUBLIC "-framework Cocoa")
else()
    find_package(X11 REQUIRED)
    target_sources(faust PRIVATE gui_x11.cpp)
    target_link_libraries(faust PUBLIC X11::X11)
    set_target_properties(faust PROPERTIES PREFIX "" SUFFIX ".clap")
    # the static libraries' symbols stay inside, so only clap_entry is exported
    target_link_options(faust PRIVATE -Wl,--exclude-libs,ALL)
    # clang's sanitizer runtimes live in the executable, so a module leaves them undefined
    if(NOT DEH_SANITIZE)
        target_link_options(faust PRIVATE -Wl,--no-undefined)
    endif()
endif()