# GoogleTest unit-test executable. These tests are network-free: they exercise
# Configuration, Datasource/WorkbookRef/Feature plumbing, and the generated
# request serialization against a stub IHttpClient.

# GoogleTest: prefer an installed package, otherwise build from the vendored
# source in third_party/googletest (no network needed), falling back to
# FetchContent. Mirrors integrationtests/CMakeLists.txt.
#
# Both files can be reached from one build tree, and add_subdirectory() accepts
# a (source, binary) pair only once -- the second call is a hard configure
# error, not a no-op. Skip the block when the other file already brought
# googletest in.
find_package(GTest QUIET)
if(NOT GTest_FOUND AND NOT TARGET gtest)
    set(_vendored_gtest "${PROJECT_SOURCE_DIR}/third_party/googletest")
    if(EXISTS "${_vendored_gtest}/CMakeLists.txt")
        set(gtest_force_shared_crt ON CACHE BOOL "" FORCE)
        set(BUILD_GMOCK OFF CACHE BOOL "" FORCE)
        set(INSTALL_GTEST OFF CACHE BOOL "" FORCE)
        add_subdirectory("${_vendored_gtest}" "${CMAKE_BINARY_DIR}/googletest" EXCLUDE_FROM_ALL)
    else()
        include(FetchContent)
        FetchContent_Declare(
            googletest
            GIT_REPOSITORY https://github.com/google/googletest.git
            GIT_TAG v1.14.0
        )
        FetchContent_MakeAvailable(googletest)
    endif()
endif()

file(GLOB UNIT_TEST_SOURCES CONFIGURE_DEPENDS
    "${CMAKE_CURRENT_SOURCE_DIR}/*_test.cpp")

add_executable(unit_tests ${UNIT_TEST_SOURCES})

target_include_directories(unit_tests PRIVATE
    "${PROJECT_SOURCE_DIR}/include"
    "${CMAKE_CURRENT_SOURCE_DIR}")

# Exactly one variant, chosen by ASPOSECELLS_TEST_LIB_VARIANT and validated in
# the top-level CMakeLists.txt.
target_link_libraries(unit_tests PRIVATE
    ${ASPOSECELLS_TEST_LIB_TARGET}
    GTest::gtest
    GTest::gtest_main)

# Linking the shared library means the DLL has to sit next to the executable at
# run time. CMake's build-tree RPATH covers this on Linux/macOS; Windows has no
# equivalent, so the files are copied explicitly.
#
# The DLL's own dependencies matter here too. A static link against
# asposecellscloud.lib only pulls in the archive members actually referenced,
# so these tests (which drive a stub IHttpClient) never drag in CurlHttpClient
# and never need libcurl. The DLL is linked whole, so it always depends on
# libcurl -- loading it requires libcurl.dll even though nothing here uses curl.
# $<TARGET_RUNTIME_DLLS:> picks those up; it needs CMake 3.21+, which is newer
# than this project's 3.15 floor, hence the guard.
if(ASPOSECELLS_TEST_LIB_VARIANT STREQUAL "shared")
    if(CMAKE_VERSION VERSION_GREATER_EQUAL 3.21)
        # asposecellscloud_dll is named twice on purpose: TARGET_RUNTIME_DLLS
        # already includes it, but on a generator that does not support that
        # expression it expands to nothing, and the DLL itself is the one file
        # that must arrive.
        add_custom_command(TARGET unit_tests POST_BUILD
            COMMAND ${CMAKE_COMMAND} -E copy_if_different
                "$<TARGET_FILE:asposecellscloud_dll>"
                "$<TARGET_RUNTIME_DLLS:unit_tests>"
                "$<TARGET_FILE_DIR:unit_tests>"
            COMMAND_EXPAND_LISTS
            COMMENT "Copying asposecellscloud_dll and its runtime DLLs next to unit_tests")
    else()
        add_custom_command(TARGET unit_tests POST_BUILD
            COMMAND ${CMAKE_COMMAND} -E copy_if_different
                "$<TARGET_FILE:asposecellscloud_dll>"
                "$<TARGET_FILE_DIR:unit_tests>"
            COMMENT "Copying asposecellscloud_dll next to unit_tests "
                    "(CMake < 3.21: copy its dependencies, e.g. libcurl.dll, yourself)")
    endif()
endif()

if(MSVC)
    target_compile_options(unit_tests PRIVATE /W4 /permissive-)
else()
    target_compile_options(unit_tests PRIVATE -Wall -Wextra)
endif()

add_test(NAME unit_tests COMMAND unit_tests)

if(ASPOSECELLS_TEST_LIB_VARIANT STREQUAL "shared")
    # $<TARGET_RUNTIME_DLLS:> above lists only the DLLs CMake knows as link
    # dependencies, so it stops one level short: under vcpkg, libcurl.dll
    # itself pulls in z.dll, which that expression does not name and the
    # toolchain does not reliably copy next to the executable. The full chain
    # does sit beside our DLL, so put that directory on PATH for the test run --
    # without it the executable fails to start with 0xc0000135 (DLL not found).
    # ENVIRONMENT_MODIFICATION is CMake 3.22+.
    if(CMAKE_VERSION VERSION_GREATER_EQUAL 3.22)
        set_tests_properties(unit_tests PROPERTIES
            ENVIRONMENT_MODIFICATION
                "PATH=path_list_prepend:$<TARGET_FILE_DIR:asposecellscloud_dll>")
    endif()
endif()
