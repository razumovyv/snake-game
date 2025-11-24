#include "game.hpp"
#include <SFML/Window/Keyboard.hpp>
#include <cassert>
#include <iostream>

namespace snake {

Game::Game(const unsigned& width, const unsigned& height, const sf::String& title)
    : GameBase(title, sf::VideoMode({ width, height }))
    , tileSize_(32u)
    , fieldRowCount_(videoMode_.size.x / tileSize_)
    , filedColumnCount_(videoMode_.size.y / tileSize_)
    , field_(sf::Vector2u(fieldRowCount_, filedColumnCount_), tileSize_)
{
    sf::Vector2u newSize(fieldRowCount_ * tileSize_, filedColumnCount_ * tileSize_);
    if (!frame_.resize(newSize))
        std::cerr << "Can not resize Game::frame_" << std::endl;

    assert((textures_.addFromFile(Assets::HEAD, "assets/images/head.png")));
    assert((textures_.addFromFile(Assets::BODY, "assets/images/snake.png")));
    assert((textures_.addFromFile(Assets::FOOD, "assets/images/apple.png")));
    assert((textures_.addFromFile(Assets::FIELD, "assets/images/field.png")));
    assert((fonts_.addFromFile(Fonts::DEFAULT, "assets/fonts/SonicMovieLogoFont.ttf")));
    // GameTile initTile(
    //     TileType::FIELD,
    //     sf::Vector2u(0, 0),
    //     sf::Vector2f(static_cast<float>(tileSize_), static_cast<float>(tileSize_)),
    //     textures_.getAsset(Assets::FIELD));
    // gameField_ = std::vector<std::vector<GameTile>>(filedColumnCount_, std::vector<GameTile>(filedColumnCount_, initTile));
}
void Game::init()
{
    field_.setTileTexture(textures_.getAsset(Assets::FIELD));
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

    frame_.draw(field_.getRenderedShape());

    // TODO draw sceen

    frame_.display();
}

} // namespace snake