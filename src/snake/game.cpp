#include <SFML/Window/Keyboard.hpp>
#include <iostream>
#include <snake/game.hpp>

namespace snake {

Game::Game()
{
}
void Game::Init()
{
    m_textures.addFromFile(snake::Assets::HEAD, "assets/images/head.png");
    m_textures.addFromFile(snake::Assets::BODY, "assets/images/snake.png");
    m_textures.addFromFile(snake::Assets::FOOD, "assets/images/apple.png");
    m_textures.addFromFile(snake::Assets::FIELD, "assets/images/field.png");
    m_fonts.addFromFile(snake::Fonts::COMMON, "assets/fonts/SonicMovieLogoFont.ttf");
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

void Game::Draw(sf::RenderWindow& window)
{
}

} // namespace snake