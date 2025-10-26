#include <SFML/Window/Keyboard.hpp>
#include <iostream>
#include <snake/snake_game.hpp>

namespace snake {
void Game::Init()
{
}

void Game::Input(const std::optional<sf::Event>& event)
{
    if (const auto* keyPress = event->getIf<sf::Event::KeyPressed>()) {
        std::cout << "KeyPressed: " << sf::Keyboard::getDescription(keyPress->scancode).toAnsiString() << std::endl;
    }
}

void Game::Update(const sf::Time& elapsed)
{
}

void Game::Draw()
{
}

} // namespace snake