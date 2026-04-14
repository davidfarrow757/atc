# Additional clean files
cmake_minimum_required(VERSION 3.16)

if("${CONFIG}" STREQUAL "" OR "${CONFIG}" STREQUAL "Debug")
  file(REMOVE_RECURSE
  "CMakeFiles/atc_autogen.dir/AutogenUsed.txt"
  "CMakeFiles/atc_autogen.dir/ParseCache.txt"
  "atc_autogen"
  )
endif()
