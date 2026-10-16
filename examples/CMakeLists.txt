# The samples under examples/<Category>/ plus the three at the top level.
#
# One executable per .cpp, named <Category>_<FileStem> (and just <FileStem> for
# the top-level ones). The category prefix is not cosmetic: Editor/ and
# TextProcessing/ both hold an Example_TextProcessing.cpp -- mirroring the
# Aspose.Cells Cloud SDK for Python's layout -- and the stem alone would collide.
#
# This directory is add_subdirectory()'d by the top level when
# ASPOSECELLS_BUILD_EXAMPLES=ON. examples/publish/ is deliberately not part of
# this project: it exists to exercise find_package() against an installed
# prefix, and building it from the source tree would bypass exactly that.
#
# Every sample drives the live API, so a curl-enabled build is required:
# CurlHttpClient only exists under ASPOSECELLS_USE_CURL.

if(NOT ASPOSECELLS_USE_CURL)
    message(FATAL_ERROR
        "ASPOSECELLS_BUILD_EXAMPLES requires ASPOSECELLS_USE_CURL=ON: the "
        "samples call the live API and the SDK's only shipped transport is "
        "CurlHttpClient.")
endif()

# Which built variant the samples link. Same reasoning as the test executables:
# link exactly one, or the static archive's strong definitions win and the DLL
# is never exercised.
set(ASPOSECELLS_EXAMPLES_LIB_VARIANT "static" CACHE STRING
    "Library variant linked by the examples: static or shared")
set_property(CACHE ASPOSECELLS_EXAMPLES_LIB_VARIANT PROPERTY STRINGS static shared)

if(ASPOSECELLS_EXAMPLES_LIB_VARIANT STREQUAL "static")
    set(_examples_lib asposecellscloud)
elseif(ASPOSECELLS_EXAMPLES_LIB_VARIANT STREQUAL "shared")
    set(_examples_lib asposecellscloud_dll)
else()
    message(FATAL_ERROR
        "ASPOSECELLS_EXAMPLES_LIB_VARIANT must be 'static' or 'shared', got "
        "'${ASPOSECELLS_EXAMPLES_LIB_VARIANT}'.")
endif()

if(NOT TARGET ${_examples_lib})
    message(FATAL_ERROR
        "ASPOSECELLS_EXAMPLES_LIB_VARIANT is '${ASPOSECELLS_EXAMPLES_LIB_VARIANT}' "
        "but ${_examples_lib} is not being built. Enable it, or pick the variant "
        "you are building.")
endif()

# Shared plumbing -- fixtures, credentials, base64, console -- built once rather
# than compiled into each of the ~26 executables.
add_library(examples_support STATIC common/SampleSupport.cpp)
target_link_libraries(examples_support PUBLIC ${_examples_lib})
target_include_directories(examples_support PUBLIC "${CMAKE_CURRENT_SOURCE_DIR}/common")

# Categories mirror the Aspose.Cells Cloud SDK for Python's examples/ layout, so
# a reader can move between the two SDKs by directory name.
set(_example_categories
    AI
    Conversion
    DataProcessing
    Editor
    Management
    TextProcessing
    Transform)

# Wires one source file into an executable, with the warning settings the rest
# of the tree uses.
function(asposecellscloud_add_example target source)
    add_executable("${target}" "${source}")
    target_link_libraries("${target}" PRIVATE examples_support)
    if(MSVC)
        target_compile_options("${target}" PRIVATE /W4 /permissive-)
    else()
        target_compile_options("${target}" PRIVATE -Wall -Wextra)
    endif()

    # Under the shared variant the DLL has to sit next to each executable at run
    # time. vcpkg's app-local deployment is no help: it copies the DLLs it owns
    # and nothing else, so without this the samples fail to start with
    # "asposecellscloud_dll.dll: cannot open shared object file" -- and only when
    # someone picks the shared variant, which is exactly the combination a smoke
    # test is least likely to cover.
    #
    # Copying the library's whole output directory rather than
    # $<TARGET_RUNTIME_DLLS:> is deliberate; cmake/copy_runtime_dlls.cmake
    # records why that expression stops one level short of the real dependency
    # chain. It also means the samples no longer depend on the 3.21 floor that
    # expression imposes.
    if(ASPOSECELLS_EXAMPLES_LIB_VARIANT STREQUAL "shared")
        add_custom_command(TARGET "${target}" POST_BUILD
            COMMAND ${CMAKE_COMMAND}
                "-DSOURCE_DIR=$<TARGET_FILE_DIR:${_examples_lib}>"
                "-DDEST_DIR=$<TARGET_FILE_DIR:${target}>"
                -P "${CMAKE_SOURCE_DIR}/cmake/copy_runtime_dlls.cmake"
            COMMENT "Copying ${_examples_lib} and its runtime DLLs next to ${target}")
    endif()
endfunction()

set(_example_count 0)

foreach(_category IN LISTS _example_categories)
    file(GLOB _found CONFIGURE_DEPENDS "${CMAKE_CURRENT_SOURCE_DIR}/${_category}/*.cpp")
    if(NOT _found)
        message(WARNING "no sample sources found under examples/${_category}/")
    endif()
    foreach(_source IN LISTS _found)
        get_filename_component(_stem "${_source}" NAME_WE)
        asposecellscloud_add_example("${_category}_${_stem}" "${_source}")
        math(EXPR _example_count "${_example_count} + 1")
    endforeach()
endforeach()

# Top level: the quick start and the cross-cutting samples. Unprefixed, because
# there is no category to collide with.
file(GLOB _root_examples CONFIGURE_DEPENDS "${CMAKE_CURRENT_SOURCE_DIR}/Example_*.cpp")
foreach(_source IN LISTS _root_examples)
    get_filename_component(_stem "${_source}" NAME_WE)
    asposecellscloud_add_example("${_stem}" "${_source}")
    math(EXPR _example_count "${_example_count} + 1")
endforeach()

if(_example_count EQUAL 0)
    message(WARNING
        "ASPOSECELLS_BUILD_EXAMPLES is on but no example sources were found")
else()
    message(STATUS "Aspose.Cells Cloud examples: ${_example_count} executable(s)")
endif()

# std::getenv in SampleSupport.cpp is flagged as unsafe by MSVC (C4996) --
# intentional here, same as integrationtests/CMakeLists.txt.
if(MSVC)
    target_compile_options(examples_support PRIVATE /W4 /permissive-)
    target_compile_definitions(examples_support PRIVATE _CRT_SECURE_NO_WARNINGS)
else()
    target_compile_options(examples_support PRIVATE -Wall -Wextra)
endif()
