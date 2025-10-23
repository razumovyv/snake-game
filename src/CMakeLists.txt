cmake_minimum_required(VERSION 3.13)

set(TARGET_NAME ${PROJECT_NAME})

set(SRC ${ROOT_SRC_DIR}/main.cpp) 

source_group("" FILES ${SRC})

add_executable(${TARGET_NAME} ${SRC})

target_include_directories(${TARGET_NAME} PRIVATE
    $<BUILD_INTERFACE:${ROOT_INC_DIR}>
    $<INSTALL_INTERFACE:${ROOT_INC_DIR}>
)