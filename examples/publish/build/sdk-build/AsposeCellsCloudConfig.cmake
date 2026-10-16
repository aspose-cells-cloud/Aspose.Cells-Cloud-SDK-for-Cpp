
####### Expanded from @PACKAGE_INIT@ by configure_package_config_file() #######
####### Any changes to this file will be overwritten by the next CMake run ####
####### The input file was AsposeCellsCloudConfig.cmake.in                            ########

get_filename_component(PACKAGE_PREFIX_DIR "${CMAKE_CURRENT_LIST_DIR}/../../../" ABSOLUTE)

macro(set_and_check _var _file)
  set(${_var} "${_file}")
  if(NOT EXISTS "${_file}")
    message(FATAL_ERROR "File or directory ${_file} referenced by variable ${_var} does not exist !")
  endif()
endmacro()

macro(check_required_components _NAME)
  foreach(comp ${${_NAME}_FIND_COMPONENTS})
    if(NOT ${_NAME}_${comp}_FOUND)
      if(${_NAME}_FIND_REQUIRED_${comp})
        set(${_NAME}_FOUND FALSE)
      endif()
    endif()
  endforeach()
endmacro()

####################################################################################

# CMake package config for the Aspose.Cells Cloud SDK for C++.
#
# Generated from cmake/AsposeCellsCloudConfig.cmake.in by
# configure_package_config_file() during `cmake --install`. Consumers use it as:
#
#     find_package(AsposeCellsCloud REQUIRED)
#     target_link_libraries(app PRIVATE Aspose::Cells::Cloud::asposecellscloud)
#     # or ...::asposecellscloud_dll for the shared library
#
# The imported targets carry their own include directories and, where relevant,
# their own dependency requirements -- no extra include paths are needed.

include(CMakeFindDependencyMacro)

# Recorded at build time so consumers can tell whether the installed library has
# the libcurl backend compiled in (CurlHttpClient exists only when it does).
set(AsposeCellsCloud_USE_CURL ON)

# libcurl appears in the exported interface of the static library only. The
# shared library links it PRIVATE (it embeds curl and CurlHttpClient.h exposes
# none of curl's types), so asposecellscloud_dll consumers need libcurl.dll on
# the loader path at run time, but nothing at link time.
if(ON)
    find_dependency(CURL)

    # Some curl packages expose CURL::libcurl as an ALIAS of a differently named
    # real target, and the export generator records the *underlying* name: a
    # build against vcpkg's curl writes "CURL::libcurl_shared" into the targets
    # file. A consumer whose curl resolves through CMake's own FindCURL gets
    # only CURL::libcurl, so that name would be unresolvable and the targets
    # file would fail its missing-imported-target check. Bridge the gap.
    if(TARGET CURL::libcurl AND NOT TARGET CURL::libcurl_shared)
        add_library(CURL::libcurl_shared INTERFACE IMPORTED)
        set_target_properties(CURL::libcurl_shared PROPERTIES
            INTERFACE_LINK_LIBRARIES CURL::libcurl)
    endif()
endif()

# nlohmann/json is header-only. When this SDK was built against its vendored
# copy the header was installed into the same include root as the SDK's own
# headers, so it is picked up automatically and no lookup is required here.
# Only an externally-provided nlohmann_json has to be found again.
if(OFF)
    find_dependency(nlohmann_json)
endif()

include("${CMAKE_CURRENT_LIST_DIR}/AsposeCellsCloudTargets.cmake")

check_required_components(AsposeCellsCloud)
