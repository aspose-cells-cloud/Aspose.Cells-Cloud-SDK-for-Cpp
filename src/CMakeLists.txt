# The SDK library: hand-written client + configuration plus the generated model
# serialization bodies. Request classes are header-only, so there is no
# src/request/*.cpp to compile (the glob below is empty by design).

file(GLOB MODEL_SOURCES CONFIGURE_DEPENDS
    "${CMAKE_CURRENT_SOURCE_DIR}/model/*.cpp")

# Hand-written feature (secondary-development) layer.
file(GLOB FEATURE_SOURCES CONFIGURE_DEPENDS
    "${CMAKE_CURRENT_SOURCE_DIR}/feature/*.cpp")

if(NOT ASPOSECELLS_BUILD_STATIC AND NOT ASPOSECELLS_BUILD_SHARED)
    message(FATAL_ERROR
        "Both ASPOSECELLS_BUILD_STATIC and ASPOSECELLS_BUILD_SHARED are OFF; "
        "nothing would be built. Enable at least one.")
endif()

set(ASPOSECELLS_SOURCES
    AsposeCellsCloudClient.cpp
    Configuration.cpp
    ${MODEL_SOURCES}
    ${FEATURE_SOURCES}
)

if(ASPOSECELLS_USE_CURL)
    list(APPEND ASPOSECELLS_SOURCES CurlHttpClient.cpp)
endif()

# ~460 translation units, compiled once into an OBJECT library that both the
# static and the shared target reuse. Enabling both therefore costs one build,
# not two.
add_library(asposecellscloud_objects OBJECT ${ASPOSECELLS_SOURCES})

# OBJECT libraries default to POSITION_INDEPENDENT_CODE OFF (unlike SHARED), so
# the shared target has to ask for it explicitly. The static target inherits PIC
# as a side effect -- harmless, and it lets the archive be linked into a
# consumer's own shared library.
set_target_properties(asposecellscloud_objects PROPERTIES
    POSITION_INDEPENDENT_CODE ON)

set(_aspose_targets asposecellscloud_objects)

if(ASPOSECELLS_BUILD_STATIC)
    # Keeps the historical target name, and with it the artifact path pack.py
    # looks for: <build>/src/<config>/asposecellscloud.lib on MSVC,
    # <build>/src/libasposecellscloud.a under a single-config generator.
    add_library(asposecellscloud STATIC $<TARGET_OBJECTS:asposecellscloud_objects>)
    list(APPEND _aspose_targets asposecellscloud)
endif()

if(ASPOSECELLS_BUILD_SHARED)
    # The _dll suffix avoids a Windows collision: a SHARED library named
    # asposecellscloud would emit an import library asposecellscloud.lib,
    # overwriting the static archive.
    add_library(asposecellscloud_dll SHARED $<TARGET_OBJECTS:asposecellscloud_objects>)
    if(MSVC)
        # Have CMake write a .def from the objects' symbols. Implemented only
        # for MSVC-compatible toolchains (it drives the linker's symbol dump);
        # under MinGW it would silently yield a DLL with no exports, so it is
        # guarded rather than set unconditionally.
        set_target_properties(asposecellscloud_dll PROPERTIES
            WINDOWS_EXPORT_ALL_SYMBOLS ON)
    elseif(WIN32)
        message(WARNING
            "ASPOSECELLS_BUILD_SHARED was requested with a non-MSVC toolchain, "
            "but automatic export is MSVC-only: asposecellscloud_dll will "
            "export no symbols and no consumer will be able to link it. Use the "
            "static library, or add explicit export macros to the headers.")
    endif()
    list(APPEND _aspose_targets asposecellscloud_dll)
endif()

# Objects reaching a target via $<TARGET_OBJECTS:...> do NOT carry usage
# requirements, so include dirs and link libraries have to be applied to each
# target individually. (Linking the OBJECT library itself would also work, but
# combining both forms duplicates every object in the archive.)
#
# Both usage requirements are written as generator expressions because these
# targets are exported (see install(EXPORT) in the top-level CMakeLists.txt):
# a bare "${PROJECT_SOURCE_DIR}/include" would be baked into the installed
# package and point every consumer back at this source tree.
foreach(_tgt IN LISTS _aspose_targets)
    target_include_directories(${_tgt} PUBLIC
        $<BUILD_INTERFACE:${PROJECT_SOURCE_DIR}/include>
        $<INSTALL_INTERFACE:${CMAKE_INSTALL_INCLUDEDIR}>)
    # Exported so a consumer compiling with C++14 gets a clear "requires C++17"
    # diagnostic instead of a wall of template errors from the headers.
    target_compile_features(${_tgt} PUBLIC cxx_std_17)
    # nlohmann/json is header-only and is NOT exported: the vendored copy is an
    # in-tree INTERFACE library, and an ALIAS target cannot be exported at all.
    # Instead the header itself is installed into ${CMAKE_INSTALL_INCLUDEDIR}
    # (see the top-level CMakeLists.txt), which is the same include root as the
    # INSTALL_INTERFACE above -- so consumers find <nlohmann/json.hpp> with no
    # extra configuration. Restricting the link to BUILD_INTERFACE keeps it out
    # of the exported interface, where it would be an unresolvable target name.
    target_link_libraries(${_tgt} PUBLIC
        $<BUILD_INTERFACE:nlohmann_json::nlohmann_json>)
endforeach()

if(ASPOSECELLS_USE_CURL)
    foreach(_tgt IN LISTS _aspose_targets)
        target_compile_definitions(${_tgt} PUBLIC ASPOSECELLS_USE_CURL)
    endforeach()

    # CurlHttpClient.cpp is compiled into the OBJECT library, and objects do not
    # carry usage requirements forward, so curl's include directories have to be
    # attached here -- attaching them only to the final targets is not enough to
    # make the header findable.
    target_link_libraries(asposecellscloud_objects PRIVATE CURL::libcurl)

    # Deliberately asymmetric. Consumers of the static library link libcurl
    # themselves, exactly as before, so it stays PUBLIC there. The DLL embeds
    # curl and CurlHttpClient.h exposes none of its types, so consumers of the
    # DLL need only the ASPOSECELLS_USE_CURL define -- marking CURL::libcurl
    # PUBLIC on the DLL would demand a library the shipped package does not
    # carry, and nothing would link.
    if(TARGET asposecellscloud)
        target_link_libraries(asposecellscloud PUBLIC CURL::libcurl)
    endif()
    if(TARGET asposecellscloud_dll)
        target_link_libraries(asposecellscloud_dll PRIVATE CURL::libcurl)
    endif()
endif()
