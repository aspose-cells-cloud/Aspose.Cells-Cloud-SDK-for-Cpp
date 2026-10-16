# A standalone consumer of the *installed* Aspose.Cells Cloud SDK for C++.
#
# This project is deliberately NOT part of the SDK's own build: the top-level
# CMakeLists.txt does not add_subdirectory(examples). If it did, the example
# would reach the SDK through the source tree's targets and find_package() would
# never actually be exercised -- which is the one thing this project exists to
# test.
#
# Point it at a `cmake --install` prefix:
#
#   cmake -S examples/publish -B examples/publish/build \
#         -DCMAKE_PREFIX_PATH=<prefix> -DASPOSECELLS_LINK_VARIANT=static
#   cmake --build examples/publish/build --config Release
#
# The prefix must come from a curl-enabled build (ASPOSECELLS_USE_CURL=ON): the
# example drives the real API, and CurlHttpClient only exists in such a build.

cmake_minimum_required(VERSION 3.15)
project(AsposeCellsCloudPublishExample LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

# Which installed variant to exercise. Both are installed by default; keeping
# this a choice means each variant gets linked on its own. Linking both into one
# executable would be a silent no-op for the shared library -- the static
# archive's strong definitions win and the DLL is never loaded.
set(ASPOSECELLS_LINK_VARIANT "static" CACHE STRING
    "Installed SDK variant to exercise: static or shared")
set_property(CACHE ASPOSECELLS_LINK_VARIANT PROPERTY STRINGS static shared)

find_package(AsposeCellsCloud REQUIRED)

if(ASPOSECELLS_LINK_VARIANT STREQUAL "static")
    set(_aspose_target Aspose::Cells::Cloud::asposecellscloud)
elseif(ASPOSECELLS_LINK_VARIANT STREQUAL "shared")
    set(_aspose_target Aspose::Cells::Cloud::asposecellscloud_dll)
else()
    message(FATAL_ERROR
        "ASPOSECELLS_LINK_VARIANT must be 'static' or 'shared', got "
        "'${ASPOSECELLS_LINK_VARIANT}'.")
endif()

# The installed package only contains the variants the SDK was built with, so a
# mismatch here is a real configuration error worth naming precisely rather than
# letting it surface as an unresolved target name.
if(NOT TARGET ${_aspose_target})
    string(TOUPPER "${ASPOSECELLS_LINK_VARIANT}" _aspose_variant_upper)
    message(FATAL_ERROR
        "The AsposeCellsCloud package at ${AsposeCellsCloud_DIR} does not "
        "provide ${_aspose_target}. Rebuild the SDK with "
        "-DASPOSECELLS_BUILD_${_aspose_variant_upper}=ON, or pass the other "
        "-DASPOSECELLS_LINK_VARIANT.")
endif()

add_executable(publish_example src/main.cpp)
target_link_libraries(publish_example PRIVATE ${_aspose_target})

if(MSVC)
    target_compile_options(publish_example PRIVATE /W4 /permissive-)
    # main.cpp reads the credentials via std::getenv, which MSVC flags as
    # "unsafe" (C4996). This is intentional and safe here -- same as
    # integrationtests/CMakeLists.txt.
    target_compile_definitions(publish_example PRIVATE _CRT_SECURE_NO_WARNINGS)
else()
    target_compile_options(publish_example PRIVATE -Wall -Wextra)
endif()

# Windows has no RPATH equivalent, so every DLL the link pulls in has to sit
# next to the executable. That covers asposecellscloud_dll.dll in the shared
# case, but also libcurl.dll: even the static variant links curl (CURL::libcurl
# is PUBLIC on the static target), so it needs libcurl.dll at run time too.
#
# $<TARGET_RUNTIME_DLLS:> resolves the imported targets' IMPORTED_LOCATION, so
# it works here -- these are imported targets from the installed package.
# It needs CMake 3.21+, newer than this project's 3.15 floor.
#
# It does NOT cover libcurl's own transitive dependencies (z.dll under vcpkg),
# which CMake cannot see. Under vcpkg + MSBuild, vcpkg's applocal-deps step
# happens to copy those too -- but that is a vcpkg convenience, not something
# this file can rely on, so the run scripts also put the vcpkg bin directory on
# PATH; see scripts/run_publish_example.*.
if(WIN32 AND CMAKE_VERSION VERSION_GREATER_EQUAL 3.21)
    add_custom_command(TARGET publish_example POST_BUILD
        COMMAND ${CMAKE_COMMAND} -E copy_if_different
            $<TARGET_RUNTIME_DLLS:publish_example>
            $<TARGET_FILE_DIR:publish_example>
        COMMAND_EXPAND_LISTS
        COMMENT "Copying runtime DLLs next to publish_example")
endif()
