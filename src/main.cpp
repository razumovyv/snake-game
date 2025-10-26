#include <core/core_engine.hpp>
#include <snake/snake_game.hpp>

int main()
{
    snake::Game game;
    core::Engine& box = core::Engine::Create(800u, 600u, L"Змейка", false);
    box.LoadGame(&game);
    box.Play();
    return 0;
}