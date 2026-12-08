add_subdirectory(lib/ValleyInterzone-plugin)

add_library(ValleyAudio-Interzone MODULE
    entry.cpp
    dsp_iz.cpp
    embedded.cpp
    gui.cpp
    param_sync.cpp
    params.cpp
    plugin.cpp
    render.cpp)

target_link_libraries(ValleyAudio-Interzone PRIVATE deh-warnings)
# built next to the host, never installed into the user's plugin folders
set_target_properties(ValleyAudio-Interzone PROPERTIES
    CXX_VISIBILITY_PRESET hidden
    VISIBILITY_INLINES_HIDDEN ON
    LIBRARY_OUTPUT_DIRECTORY ${CMAKE_BINARY_DIR})

target_include_directories(ValleyAudio-Interzone PUBLIC ${CMAKE_CURRENT_SOURCE_DIR}/src)
target_compile_definitions(ValleyAudio-Interzone PRIVATE EMBEDDEDHW_EXAMPLE_VERSION="${PROJECT_VERSION}")
target_link_libraries(ValleyAudio-Interzone PUBLIC deh-clap-headers deh-canvas interzone_lib PRIVATE deh-warnings)
set_target_properties(ValleyAudio-Interzone PROPERTIES
    POSITION_INDEPENDENT_CODE ON
    CXX_VISIBILITY_PRESET hidden
    OBJCXX_VISIBILITY_PRESET hidden
    VISIBILITY_INLINES_HIDDEN ON)

if(APPLE)
    set_target_properties(ValleyAudio-Interzone PROPERTIES
        BUNDLE TRUE
        BUNDLE_EXTENSION clap
        MACOSX_BUNDLE_GUI_IDENTIFIER org.dev-embedded-host.saw-filter
        MACOSX_BUNDLE_BUNDLE_NAME "Saw Filter"
        MACOSX_BUNDLE_BUNDLE_VERSION ${PROJECT_VERSION}
        MACOSX_BUNDLE_SHORT_VERSION_STRING ${PROJECT_VERSION}
        MACOSX_BUNDLE_INFO_PLIST ${CMAKE_CURRENT_SOURCE_DIR}/Info.plist.in)
    target_sources(ValleyAudio-Interzone PRIVATE gui_mac.mm)
    set_source_files_properties(gui_mac.mm PROPERTIES COMPILE_OPTIONS "-fobjc-arc")
    target_link_libraries(ValleyAudio-Interzone PUBLIC "-framework Cocoa")
else()
    find_package(X11 REQUIRED)
    target_sources(ValleyAudio-Interzone PRIVATE gui_x11.cpp)
    target_link_libraries(ValleyAudio-Interzone PUBLIC X11::X11)
    set_target_properties(ValleyAudio-Interzone PROPERTIES PREFIX "" SUFFIX ".clap")
    # the static libraries' symbols stay inside, so only clap_entry is exported
    target_link_options(ValleyAudio-Interzone PRIVATE -Wl,--exclude-libs,ALL)
    # clang's sanitizer runtimes live in the executable, so a module leaves them undefined
    if(NOT DEH_SANITIZE)
        target_link_options(ValleyAudio-Interzone PRIVATE -Wl,--no-undefined)
    endif()
endif()