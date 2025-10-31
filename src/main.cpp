#include <core/core_engine.hpp>
#include <iostream>
#include <snake/snake_game.hpp>

int main()
{
    snake::Game game;
    core::Engine& box = core::Engine::Create(800u, 600u, L"Змейка");
    box.LoadGame(&game);
    box.Play();
    return 0;
}