cmake_minimum_required(VERSION 3.21)
project(AoC)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_EXPORT_COMPILE_COMMANDS ON)

enable_testing()
find_package(GTest REQUIRED)
include(GoogleTest)

include("${CMAKE_CURRENT_SOURCE_DIR}/../cmake/AddAocDay.cmake")

add_custom_target(check
	COMMAND ${CMAKE_CTEST_COMMAND} --output-on-failure
	WORKING_DIRECTORY "${CMAKE_CURRENT_BINARY_DIR}"
	USES_TERMINAL
)

add_aoc_day(1)
add_aoc_day(2)
add_aoc_day(3)
