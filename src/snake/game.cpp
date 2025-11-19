#include "game.hpp"
#include <SFML/Window/Keyboard.hpp>
#include <iostream>

namespace snake {

Game::Game(const unsigned& fieldWidth, const unsigned& fieldHeight, const unsigned& tileSize, const sf::String& title)
    : m_filed(fieldWidth, fieldHeight, tileSize)
    , m_fieldState(fieldWidth, std::vector<unsigned>(fieldHeight, 0u))
    , score(0)
{
    windowWidth = fieldWidth * tileSize;
    windowHeight = fieldHeight * tileSize;
    windowTitle = title;
}

void Game::Init()
{
    m_textures.addFromFile(Assets::HEAD, "assets/images/head.png");
    m_textures.addFromFile(Assets::BODY, "assets/images/snake.png");
    m_textures.addFromFile(Assets::FOOD, "assets/images/apple.png");
    m_textures.addFromFile(Assets::FIELD, "assets/images/field.png");
    m_fonts.addFromFile(Fonts::DEFAULT, "assets/fonts/SonicMovieLogoFont.ttf");

    for (size_t i = 0; i < m_fieldState.size(); ++i) {
        for (size_t j = 0; j < (m_fieldState.at(i)).size(); ++j) {
            m_filed.setFieldTexture(sf::Vector2u(i, j), &(m_textures.getAsset(Assets::FIELD)));
        }
    }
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

void Game::Draw(std::unique_ptr<sf::RenderWindow>& pWindow)
{
    m_filed.Draw(pWindow);
}

} // namespace snake