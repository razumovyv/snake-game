#include "snake/game.hpp"
#include <core/engine.hpp>
#include <iostream>
#include <memory>

int main()
{

    core::Engine& box = core::Engine::Create(800u, 600u, L"Змейка");
    box.LoadGame(std::make_unique<snake::Game>());
    box.Play();
    return 0;
}