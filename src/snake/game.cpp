#include "game.hpp"
#include <SFML/Window/Keyboard.hpp>
#include <iostream>

namespace snake {

Game::Game(const unsigned& fieldWidth, const unsigned& fieldHeight, const unsigned& tileSize, const sf::String& title)
    : score(0)
    , m_textureIds {
        { Entities::FIELD, Assets::FIELD },
        { Entities::HEAD, Assets::HEAD },
        { Entities::BODY, Assets::BODY },
        { Entities::FOOD, Assets::FOOD }
    }
    , m_fieldState(fieldWidth, std::vector<Entities>(fieldHeight, Entities::FIELD))
    , m_filed(fieldWidth, fieldHeight, tileSize)
    , m_snakeEntity(1, Entity(Entities::HEAD, sf::Vector2u(fieldWidth / 2, fieldHeight / 2)))
{
    windowWidth = fieldWidth * tileSize;
    windowHeight = fieldHeight * tileSize;
    windowTitle = title;
}

void Game::Init()
{
    m_textures.addFromFile(m_textureIds.at(Entities::HEAD), "assets/images/head.png");
    m_textures.addFromFile(m_textureIds.at(Entities::BODY), "assets/images/snake.png");
    m_textures.addFromFile(m_textureIds.at(Entities::FOOD), "assets/images/apple.png");
    m_textures.addFromFile(m_textureIds.at(Entities::FIELD), "assets/images/field.png");
    m_fonts.addFromFile(Fonts::DEFAULT, "assets/fonts/SonicMovieLogoFont.ttf");

    for (size_t i = 0; i < m_fieldState.size(); ++i) {
        for (size_t j = 0; j < (m_fieldState.at(i)).size(); ++j) {
            sf::Vector2u position(i, j);
            std::string entityTextureId = m_textureIds.at(m_fieldState[i][j]);
            m_filed.setFieldTexture(position, &(m_textures.getAsset(entityTextureId)));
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