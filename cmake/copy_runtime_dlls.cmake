# Copies every *.dll from one directory into another.
#
# Invoked as:  cmake -DSOURCE_DIR=<dir> -DDEST_DIR=<dir> -P copy_runtime_dlls.cmake
#
# Why this exists instead of a plain ${CMAKE_COMMAND} -E copy_if_different call:
# the file list has to be expanded at *build* time, when the DLLs finally exist,
# and CMake offers no generator expression that globs. $<TARGET_RUNTIME_DLLS:>
# gets close but stops one level short -- it names the DLLs CMake knows as link
# dependencies, so under vcpkg it finds libcurl.dll and misses the z.dll that
# libcurl.dll itself needs. An executable that starts with z.dll absent fails
# with a message naming asposecellscloud_dll.dll, which is a confusing place to
# end up: the DLL named in the error is present and correct, and the one that is
# actually missing is never mentioned. The full chain does sit beside our DLL in
# the build tree, so copying that whole directory is what closes the gap.

if(NOT SOURCE_DIR OR NOT DEST_DIR)
    message(FATAL_ERROR "copy_runtime_dlls.cmake needs -DSOURCE_DIR= and -DDEST_DIR=")
endif()

# A stale build tree can reach this before the library's own directory is
# populated -- this runs as a POST_BUILD step of each sample, and under a
# parallel build "each sample" and "the library" can overlap. Nothing to copy is
# not an error; the DLL is already the thing being linked, so if it is missing
# the link would have failed long before here.
if(IS_DIRECTORY "${SOURCE_DIR}")
    file(GLOB _dlls "${SOURCE_DIR}/*.dll")
    foreach(_dll IN LISTS _dlls)
        execute_process(
            COMMAND "${CMAKE_COMMAND}" -E copy_if_different "${_dll}" "${DEST_DIR}"
            RESULT_VARIABLE _rc)
        if(NOT _rc EQUAL 0)
            message(FATAL_ERROR "failed to copy ${_dll} into ${DEST_DIR}")
        endif()
    endforeach()
endif()
