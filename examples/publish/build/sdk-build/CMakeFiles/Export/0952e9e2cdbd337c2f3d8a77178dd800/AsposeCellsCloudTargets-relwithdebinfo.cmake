#----------------------------------------------------------------
# Generated CMake target import file for configuration "RelWithDebInfo".
#----------------------------------------------------------------

# Commands may need to know the format version.
set(CMAKE_IMPORT_FILE_VERSION 1)

# Import target "Aspose::Cells::Cloud::asposecellscloud" for configuration "RelWithDebInfo"
set_property(TARGET Aspose::Cells::Cloud::asposecellscloud APPEND PROPERTY IMPORTED_CONFIGURATIONS RELWITHDEBINFO)
set_target_properties(Aspose::Cells::Cloud::asposecellscloud PROPERTIES
  IMPORTED_LINK_INTERFACE_LANGUAGES_RELWITHDEBINFO "CXX"
  IMPORTED_LOCATION_RELWITHDEBINFO "${_IMPORT_PREFIX}/lib/asposecellscloud.lib"
  )

list(APPEND _cmake_import_check_targets Aspose::Cells::Cloud::asposecellscloud )
list(APPEND _cmake_import_check_files_for_Aspose::Cells::Cloud::asposecellscloud "${_IMPORT_PREFIX}/lib/asposecellscloud.lib" )

# Import target "Aspose::Cells::Cloud::asposecellscloud_dll" for configuration "RelWithDebInfo"
set_property(TARGET Aspose::Cells::Cloud::asposecellscloud_dll APPEND PROPERTY IMPORTED_CONFIGURATIONS RELWITHDEBINFO)
set_target_properties(Aspose::Cells::Cloud::asposecellscloud_dll PROPERTIES
  IMPORTED_IMPLIB_RELWITHDEBINFO "${_IMPORT_PREFIX}/lib/asposecellscloud_dll.lib"
  IMPORTED_LINK_DEPENDENT_LIBRARIES_RELWITHDEBINFO "CURL::libcurl_shared"
  IMPORTED_LOCATION_RELWITHDEBINFO "${_IMPORT_PREFIX}/bin/asposecellscloud_dll.dll"
  )

list(APPEND _cmake_import_check_targets Aspose::Cells::Cloud::asposecellscloud_dll )
list(APPEND _cmake_import_check_files_for_Aspose::Cells::Cloud::asposecellscloud_dll "${_IMPORT_PREFIX}/lib/asposecellscloud_dll.lib" "${_IMPORT_PREFIX}/bin/asposecellscloud_dll.dll" )

# Commands beyond this point should not need to know the version.
set(CMAKE_IMPORT_FILE_VERSION)
