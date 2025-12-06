cmake_minimum_required(VERSION 3.13)

set(TARGET_NAME ${PROJECT_NAME})

set(CORE_SRC    ${ROOT_INC_DIR}/core/none_copyable.hpp
                ${ROOT_INC_DIR}/core/game_base.hpp
                ${ROOT_SRC_DIR}/core/game_base.cpp
                ${ROOT_INC_DIR}/core/engine.hpp
                ${ROOT_SRC_DIR}/core/engine.cpp
) 

source_group("" FILES ${CORE_SRC})

set(GAME_SRC    ${ROOT_SRC_DIR}/snake/game_tile.hpp
                ${ROOT_SRC_DIR}/snake/game_tile.cpp
                ${ROOT_SRC_DIR}/snake/game_field.hpp
                ${ROOT_SRC_DIR}/snake/game_field.cpp
                ${ROOT_SRC_DIR}/snake/game_snake_entity.hpp
                ${ROOT_SRC_DIR}/snake/game_snake_entity.cpp
                ${ROOT_SRC_DIR}/snake/food_spawner.hpp
                ${ROOT_SRC_DIR}/snake/food_spawner.cpp
                ${ROOT_SRC_DIR}/snake/game.hpp
                ${ROOT_SRC_DIR}/snake/game.cpp
                ${ROOT_SRC_DIR}/main.cpp
) 

source_group("" FILES ${GAME_SRC})

add_executable(${TARGET_NAME} ${CORE_SRC} ${GAME_SRC})

target_include_directories(${TARGET_NAME} PRIVATE
    $<BUILD_INTERFACE:${ROOT_INC_DIR}>
    $<INSTALL_INTERFACE:${ROOT_INC_DIR}>
)

target_link_libraries(${TARGET_NAME} PRIVATE SFML::Graphics)