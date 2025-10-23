cmake_minimum_required(VERSION 3.31)

project(
    snake
    DESCRIPTION "The Snake game"
    LANGUAGES CXX
)

Set(CMAKE_CXX_EXTENSIONS OFF)

Set(CXX_STANDARD 20)
Set(CXX_STANDARD_REQUIRED TRUE)

# Run the cmake config script
include(${CMAKE_CURRENT_SOURCE_DIR}/cmake/config.cmake)


add_subdirectory(${ROOT_SRC_DIR})