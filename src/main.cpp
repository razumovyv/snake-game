#include "snake/game.hpp"
#include <core/engine.hpp>
#include <iostream>

int main()
{
    snake::Game game(800u, 600u, L"Змейка");
    core::Engine& box = core::Engine::create(game);
    box.play();
    return 0;
}