#include "game.hpp"
#include <SFML/Window/Keyboard.hpp>
#include <iostream>

namespace snake {

Game::Game(const unsigned& fieldWidth, const unsigned& fieldHeight)
    : m_fieldWidth(fieldWidth)
    , m_fieldHeight(fieldHeight)
{
    if (m_fieldWidth > MAX_FIELD_WIDTH)
        m_fieldWidth = MAX_FIELD_WIDTH;
    if (m_fieldHeight > MAX_FIELD_HEIGHT)
        m_fieldHeight = MAX_FIELD_HEIGHT;
    windowWidth = m_fieldWidth * SPRITE_WiDTH;
    windowHeight = m_fieldHeight * SPRITE_HEIGHT;
}

void Game::Init()
{
    m_textures.addFromFile(Assets::HEAD, "assets/images/head.png");
    m_textures.addFromFile(Assets::BODY, "assets/images/snake.png");
    m_textures.addFromFile(Assets::FOOD, "assets/images/apple.png");
    m_textures.addFromFile(Assets::FIELD, "assets/images/field.png");
    m_fonts.addFromFile(Fonts::DEFAULT, "assets/fonts/SonicMovieLogoFont.ttf");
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