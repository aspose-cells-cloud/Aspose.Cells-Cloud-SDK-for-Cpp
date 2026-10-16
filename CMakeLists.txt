cmake_minimum_required(VERSION 3.15)
project(AsposeCellsCloud VERSION 1.0.0 LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

# Needed before add_subdirectory(src): the exported targets carry
# $<INSTALL_INTERFACE:${CMAKE_INSTALL_INCLUDEDIR}> in their usage requirements.
include(GNUInstallDirs)

option(ASPOSECELLS_USE_CURL "Build the libcurl-backed HTTP client backend" OFF)
option(ASPOSECELLS_BUILD_TESTS "Build the unit tests" OFF)
option(ASPOSECELLS_BUILD_INTEGRATION_TESTS "Build the GoogleTest integration tests (from TestingData/*.json)" OFF)
option(ASPOSECELLS_BUILD_EXAMPLES "Build the samples under examples/ (requires curl)" OFF)

# Library variants. Both are produced by default and share one compilation pass
# (see src/CMakeLists.txt). The static target keeps the name `asposecellscloud`
# so existing consumers and the pack.py packaging path are unaffected; the
# shared library is `asposecellscloud_dll`.
option(ASPOSECELLS_BUILD_STATIC "Build the static library (asposecellscloud)" ON)
option(ASPOSECELLS_BUILD_SHARED "Build the shared library (asposecellscloud_dll)" ON)

# Which variant the test executables link against. They must link exactly one:
# if both are present the static archive's strong definitions win silently and
# the shared library never actually gets exercised.
set(ASPOSECELLS_TEST_LIB_VARIANT "static" CACHE STRING
    "Library variant linked by the tests: static or shared")
set_property(CACHE ASPOSECELLS_TEST_LIB_VARIANT PROPERTY STRINGS static shared)

# ---------------------------------------------------------------------------
# nlohmann/json — resolved from an installed package, a vendored copy, or
# FetchContent (which requires network access on first configure).
# ---------------------------------------------------------------------------
find_package(nlohmann_json 3.10.0 QUIET)
if(NOT nlohmann_json_FOUND)
    set(_vendored_json "${CMAKE_CURRENT_SOURCE_DIR}/third_party/nlohmann")
    if(EXISTS "${_vendored_json}/single_include/nlohmann/json.hpp"
       OR EXISTS "${_vendored_json}/include/nlohmann/json.hpp")
        add_library(nlohmann_json INTERFACE)
        if(EXISTS "${_vendored_json}/single_include/nlohmann/json.hpp")
            set(ASPOSECELLS_NLOHMANN_VENDORED_DIR "${_vendored_json}/single_include")
        else()
            set(ASPOSECELLS_NLOHMANN_VENDORED_DIR "${_vendored_json}/include")
        endif()
        target_include_directories(nlohmann_json INTERFACE "${ASPOSECELLS_NLOHMANN_VENDORED_DIR}")
        add_library(nlohmann_json::nlohmann_json ALIAS nlohmann_json)
    else()
        include(FetchContent)
        FetchContent_Declare(nlohmann_json
            GIT_REPOSITORY https://github.com/nlohmann/json.git
            GIT_TAG v3.11.3)
        FetchContent_MakeAvailable(nlohmann_json)
    endif()
endif()

# ---------------------------------------------------------------------------
# Optional libcurl backend.
# ---------------------------------------------------------------------------
if(ASPOSECELLS_USE_CURL)
    find_package(CURL REQUIRED)
endif()

add_subdirectory(src)

# ---------------------------------------------------------------------------
# Resolve the variant the tests link. Both test executables consume
# ASPOSECELLS_TEST_LIB_TARGET; it is validated here rather than in each
# subdirectory so a misconfiguration fails once, at configure time.
# ---------------------------------------------------------------------------
if(ASPOSECELLS_TEST_LIB_VARIANT STREQUAL "static")
    set(ASPOSECELLS_TEST_LIB_TARGET asposecellscloud)
elseif(ASPOSECELLS_TEST_LIB_VARIANT STREQUAL "shared")
    set(ASPOSECELLS_TEST_LIB_TARGET asposecellscloud_dll)
else()
    message(FATAL_ERROR
        "ASPOSECELLS_TEST_LIB_VARIANT must be 'static' or 'shared', got "
        "'${ASPOSECELLS_TEST_LIB_VARIANT}'.")
endif()

if((ASPOSECELLS_BUILD_TESTS OR ASPOSECELLS_BUILD_INTEGRATION_TESTS)
   AND NOT TARGET ${ASPOSECELLS_TEST_LIB_TARGET})
    message(FATAL_ERROR
        "ASPOSECELLS_TEST_LIB_VARIANT is '${ASPOSECELLS_TEST_LIB_VARIANT}', but "
        "that variant is not being built (ASPOSECELLS_BUILD_STATIC="
        "${ASPOSECELLS_BUILD_STATIC}, ASPOSECELLS_BUILD_SHARED="
        "${ASPOSECELLS_BUILD_SHARED}). Enable it, or set "
        "ASPOSECELLS_TEST_LIB_VARIANT to the variant you are building.")
endif()

# ---------------------------------------------------------------------------
# Installation. Installs the library + public headers, plus a CMake package
# config so consumers can use find_package() against the install prefix:
#
#     find_package(AsposeCellsCloud REQUIRED)
#     target_link_libraries(app PRIVATE Aspose::Cells::Cloud::asposecellscloud)
#
# The nlohmann/json single header is installed alongside the SDK headers, so
# the prefix is self-contained and consumers need no extra include path.
# ---------------------------------------------------------------------------
include(CMakePackageConfigHelpers)

# Only install the variants that were actually built -- naming an absent target
# in install(TARGETS ...) is a hard configure error.
set(_aspose_install_targets)
if(ASPOSECELLS_BUILD_STATIC)
    list(APPEND _aspose_install_targets asposecellscloud)
endif()
if(ASPOSECELLS_BUILD_SHARED)
    list(APPEND _aspose_install_targets asposecellscloud_dll)
endif()

# The OBJECT library is deliberately absent from this list: its objects are
# already baked into both artifacts, and it has no standalone meaning.
set(_aspose_export_name AsposeCellsCloudTargets)
set(_aspose_config_dir "${CMAKE_INSTALL_LIBDIR}/cmake/AsposeCellsCloud")

install(TARGETS ${_aspose_install_targets}
        EXPORT ${_aspose_export_name}
        ARCHIVE DESTINATION ${CMAKE_INSTALL_LIBDIR}
        LIBRARY DESTINATION ${CMAKE_INSTALL_LIBDIR}
        RUNTIME DESTINATION ${CMAKE_INSTALL_BINDIR})
install(DIRECTORY "${PROJECT_SOURCE_DIR}/include/"
        DESTINATION ${CMAKE_INSTALL_INCLUDEDIR})

# Lands at <prefix>/include/nlohmann/json.hpp -- inside the INSTALL_INTERFACE
# include root the exported targets advertise, so it is found automatically.
if(ASPOSECELLS_NLOHMANN_VENDORED_DIR)
    install(DIRECTORY "${ASPOSECELLS_NLOHMANN_VENDORED_DIR}/nlohmann"
            DESTINATION ${CMAKE_INSTALL_INCLUDEDIR})
endif()

install(EXPORT ${_aspose_export_name}
        NAMESPACE Aspose::Cells::Cloud::
        FILE AsposeCellsCloudTargets.cmake
        DESTINATION ${_aspose_config_dir})

# What the generated config has to go looking for. curl is part of the exported
# interface of the *static* library only -- the shared library links it PRIVATE,
# so asposecellscloud_dll consumers need libcurl.dll at run time but not at link
# time. Likewise an externally-provided nlohmann/json has to be found again,
# whereas the vendored one was installed above.
set(ASPOSECELLS_CONFIG_NEEDS_CURL OFF)
if(ASPOSECELLS_USE_CURL AND ASPOSECELLS_BUILD_STATIC)
    set(ASPOSECELLS_CONFIG_NEEDS_CURL ON)
endif()
set(ASPOSECELLS_CONFIG_NEEDS_NLOHMANN OFF)
if(nlohmann_json_FOUND)
    set(ASPOSECELLS_CONFIG_NEEDS_NLOHMANN ON)
endif()

configure_package_config_file(
    "${PROJECT_SOURCE_DIR}/cmake/AsposeCellsCloudConfig.cmake.in"
    "${CMAKE_CURRENT_BINARY_DIR}/AsposeCellsCloudConfig.cmake"
    INSTALL_DESTINATION ${_aspose_config_dir})

write_basic_package_version_file(
    "${CMAKE_CURRENT_BINARY_DIR}/AsposeCellsCloudConfigVersion.cmake"
    VERSION ${PROJECT_VERSION}
    COMPATIBILITY SameMajorVersion)

install(FILES
        "${CMAKE_CURRENT_BINARY_DIR}/AsposeCellsCloudConfig.cmake"
        "${CMAKE_CURRENT_BINARY_DIR}/AsposeCellsCloudConfigVersion.cmake"
        DESTINATION ${_aspose_config_dir})

if(ASPOSECELLS_BUILD_TESTS)
    enable_testing()
    add_subdirectory(tests)
endif()

if(ASPOSECELLS_BUILD_INTEGRATION_TESTS)
    enable_testing()
    add_subdirectory(integrationtests)
endif()

# The samples. They link one library variant and drive the live API; the
# variant choice and the curl requirement are checked in examples/CMakeLists.txt.
if(ASPOSECELLS_BUILD_EXAMPLES)
    add_subdirectory(examples)
endif()
