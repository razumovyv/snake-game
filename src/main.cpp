#include "snake/game.hpp"
#include <core/engine.hpp>
#include <iostream>

int main()
{
    snake::Game game;
    core::Engine& box = core::Engine::create(800u, 600u, L"Змейка");
    box.loadGame(&game);
    box.play();
    return 0;
}