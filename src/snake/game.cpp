#include "game.hpp"
#include <SFML/Window/Keyboard.hpp>
#include <iostream>

namespace snake {

Game::Game(const unsigned& width, const unsigned& height, const sf::String& title)
    : GameBase(title, sf::VideoMode({ width, height }))
    , TILE_SIZE_(32u)
{
    sf::Vector2u newSize((videoMode_.size.x / TILE_SIZE_) * TILE_SIZE_, (videoMode_.size.y / TILE_SIZE_) * TILE_SIZE_);
    if (!frame_.resize(newSize))
        std::cerr << "Can not resize Game::frame_" << std::endl;
}
void Game::init()
{
    textures_.addFromFile(Assets::HEAD, "assets/images/head.png");
    textures_.addFromFile(Assets::BODY, "assets/images/snake.png");
    textures_.addFromFile(Assets::FOOD, "assets/images/apple.png");
    textures_.addFromFile(Assets::FIELD, "assets/images/field.png");
    fonts_.addFromFile(Fonts::DEFAULT, "assets/fonts/SonicMovieLogoFont.ttf");
}

void Game::input(const std::optional<sf::Event>& event)
{
    if (const auto* keyPress = event->getIf<sf::Event::KeyPressed>()) {
        std::cout << "KeyPressed: " << sf::Keyboard::getDescription(keyPress->scancode).toAnsiString() << std::endl;
    }
}

void Game::update(const sf::Time& elapsed)
{
}

void Game::draw()
{
    frame_.clear(sf::Color::Red);

    // TODO draw sceen

    frame_.display();
}

} // namespace snake