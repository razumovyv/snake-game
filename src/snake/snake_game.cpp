#include <iostream>
#include <snake/snake_game.hpp>

namespace snake {
void Game::Init()
{
    std::cout << "Hello from Game::Init()" << std::endl;
}

void Game::Input()
{
    std::cout << "Hello from Game::Input()" << std::endl;
}

void Game::Update(const float& epsilon)
{
    std::cout << "Hello from Game::Update()" << std::endl;
}

void Game::Draw()
{
    std::cout << "Hello from Game::Draw()" << std::endl;
}

} // namespace snake