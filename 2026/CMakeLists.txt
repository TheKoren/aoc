cmake_minimum_required (VERSION 3.10 FATAL_ERROR)
project (aoc CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_EXPORT_COMPILE_COMMANDS ON)

include(cmake/CompilerFlags.cmake)

include_directories(include)
add_subdirectory(src)
