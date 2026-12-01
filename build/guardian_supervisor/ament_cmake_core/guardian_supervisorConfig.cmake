# generated from ament/cmake/core/templates/nameConfig.cmake.in

# prevent multiple inclusion
if(_guardian_supervisor_CONFIG_INCLUDED)
  # ensure to keep the found flag the same
  if(NOT DEFINED guardian_supervisor_FOUND)
    # explicitly set it to FALSE, otherwise CMake will set it to TRUE
    set(guardian_supervisor_FOUND FALSE)
  elseif(NOT guardian_supervisor_FOUND)
    # use separate condition to avoid uninitialized variable warning
    set(guardian_supervisor_FOUND FALSE)
  endif()
  return()
endif()
set(_guardian_supervisor_CONFIG_INCLUDED TRUE)

# output package information
if(NOT guardian_supervisor_FIND_QUIETLY)
  message(STATUS "Found guardian_supervisor: 0.0.0 (${guardian_supervisor_DIR})")
endif()

# warn when using a deprecated package
if(NOT "" STREQUAL "")
  set(_msg "Package 'guardian_supervisor' is deprecated")
  # append custom deprecation text if available
  if(NOT "" STREQUAL "TRUE")
    set(_msg "${_msg} ()")
  endif()
  # optionally quiet the deprecation message
  if(NOT ${guardian_supervisor_DEPRECATED_QUIET})
    message(DEPRECATION "${_msg}")
  endif()
endif()

# flag package as ament-based to distinguish it after being find_package()-ed
set(guardian_supervisor_FOUND_AMENT_PACKAGE TRUE)

# include all config extra files
set(_extras "")
foreach(_extra ${_extras})
  include("${guardian_supervisor_DIR}/${_extra}")
endforeach()
