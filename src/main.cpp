#include "snake/game.hpp"
#include <core/engine.hpp>
#include <iostream>

int main()
{
    snake::Game game;
    core::Engine& box = core::Engine::Create(800u, 600u, L"Змейка");
    box.LoadGame(&game);
    box.Play();
    return 0;
}