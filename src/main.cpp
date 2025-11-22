#include <iostream>
#include <memory>

#include <core/engine.hpp>

#include "snake/game.hpp"

int main()
{
    core::Engine& box = core::Engine::create(std::make_shared<snake::Game>(800u, 600u, L"Змейка"));
    box.play();
    return 0;
}