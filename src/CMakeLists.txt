cmake_minimum_required(VERSION 3.13)

set(TARGET_NAME ${PROJECT_NAME})

set(INC ${ROOT_INC_DIR}/core/none_copyable.hpp
        ${ROOT_INC_DIR}/core/engine.hpp
        ${ROOT_INC_DIR}/core/game_interface.hpp
        ${ROOT_INC_DIR}/snake/game.hpp
)

source_group("" FILES ${INC})

set(SRC ${ROOT_SRC_DIR}/core/engine.cpp
        ${ROOT_SRC_DIR}/snake/game.cpp
        ${ROOT_SRC_DIR}/main.cpp
) 

source_group("" FILES ${SRC})

add_executable(${TARGET_NAME} ${SRC} ${INC})

target_include_directories(${TARGET_NAME} PRIVATE
    $<BUILD_INTERFACE:${ROOT_INC_DIR}>
    $<INSTALL_INTERFACE:${ROOT_INC_DIR}>
)

target_link_libraries(${TARGET_NAME} PRIVATE SFML::Graphics)