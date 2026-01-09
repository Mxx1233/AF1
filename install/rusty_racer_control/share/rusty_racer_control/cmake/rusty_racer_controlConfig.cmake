# generated from ament/cmake/core/templates/nameConfig.cmake.in

# prevent multiple inclusion
if(_rusty_racer_control_CONFIG_INCLUDED)
  # ensure to keep the found flag the same
  if(NOT DEFINED rusty_racer_control_FOUND)
    # explicitly set it to FALSE, otherwise CMake will set it to TRUE
    set(rusty_racer_control_FOUND FALSE)
  elseif(NOT rusty_racer_control_FOUND)
    # use separate condition to avoid uninitialized variable warning
    set(rusty_racer_control_FOUND FALSE)
  endif()
  return()
endif()
set(_rusty_racer_control_CONFIG_INCLUDED TRUE)

# output package information
if(NOT rusty_racer_control_FIND_QUIETLY)
  message(STATUS "Found rusty_racer_control: 0.1.0 (${rusty_racer_control_DIR})")
endif()

# warn when using a deprecated package
if(NOT "" STREQUAL "")
  set(_msg "Package 'rusty_racer_control' is deprecated")
  # append custom deprecation text if available
  if(NOT "" STREQUAL "TRUE")
    set(_msg "${_msg} ()")
  endif()
  # optionally quiet the deprecation message
  if(NOT ${rusty_racer_control_DEPRECATED_QUIET})
    message(DEPRECATION "${_msg}")
  endif()
endif()

# flag package as ament-based to distinguish it after being find_package()-ed
set(rusty_racer_control_FOUND_AMENT_PACKAGE TRUE)

# include all config extra files
set(_extras "")
foreach(_extra ${_extras})
  include("${rusty_racer_control_DIR}/${_extra}")
endforeach()
