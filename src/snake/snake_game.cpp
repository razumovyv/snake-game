#include <SFML/Window/Keyboard.hpp>
#include <iostream>
#include <snake/snake_game.hpp>

namespace snake {
void Game::Init()
{
    std::cout << "Loaded status:" << AddTextureFromFile(snake::Assets::HEAD, "assets/images/head.png") << std::endl;
    std::cout << "Loaded status:" << AddTextureFromFile(snake::Assets::BODY, "assets/images/snake.png") << std::endl;
    std::cout << "Loaded status:" << AddTextureFromFile(snake::Assets::FOOD, "assets/images/apple.png") << std::endl;
    std::cout << "Loaded status:" << AddTextureFromFile(snake::Assets::FIELD, "assets/images/field.png") << std::endl;
    std::cout << "Loaded status:" << AddFontFromFile(snake::Fonts::COMMON, "assets/fonts/SonicMovieLogoFont.ttf") << std::endl;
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

int Game::AddTextureFromFile(const snake::Assets& assetID, const std::string& fileName)
{
    sf::Texture texture;
    if (!texture.loadFromFile(fileName))
        return -1;
    m_textures.insert({ assetID, texture });
    return 0;
}

int Game::AddFontFromFile(const snake::Fonts& fontID, const std::string& fileName)
{
    sf::Font font;
    if (!font.openFromFile(fileName))
        return -1;
    m_fonts.insert({ fontID, font });
    return 0;
}

} // namespace snake