cmake_minimum_required(VERSION 3.31)

project(
    snake
    DESCRIPTION "The Snake game"
    LANGUAGES CXX
)

Set(CMAKE_CXX_EXTENSIONS OFF)

Set(CMAKE_CXX_STANDARD 20)
Set(CMAKE_CXX_STANDARD_REQUIRED TRUE)

# Run the cmake config script
include(${CMAKE_CURRENT_SOURCE_DIR}/cmake/config.cmake)

file(COPY ${PROJECT_SOURCE_DIR}/assets DESTINATION ${CMAKE_RUNTIME_OUTPUT_DIRECTORY})

include(FetchContent)
FetchContent_Declare(SFML
    GIT_REPOSITORY https://github.com/SFML/SFML.git
    GIT_TAG 3.0.2
    GIT_SHALLOW ON
    EXCLUDE_FROM_ALL
    SYSTEM)
FetchContent_MakeAvailable(SFML)


add_subdirectory(${ROOT_SRC_DIR})