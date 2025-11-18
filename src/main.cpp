#include "snake/game.hpp"
#include <core/engine.hpp>
#include <iostream>
#include <memory>

int main()
{

    core::Engine& box = core::Engine::Create();
    box.LoadGame(std::make_unique<snake::Game>(25u, 16u, 32u, L"Змейка"));
    box.Play();
    return 0;
}