#include "game.hpp"
#include <SFML/Window/Keyboard.hpp>
#include <cassert>
#include <iostream>

namespace snake {

Game::Game(const unsigned& width,
    const unsigned& height,
    const sf::String& title,
    const AssetsPairList& textures,
    const AssetsPairList& fonts)
    : GameBase(title, sf::VideoMode({ width, height }), textures, fonts)
    , tileSize_(32u)
    , fieldRowCount_(videoMode_.size.x / tileSize_)
    , filedColumnCount_(videoMode_.size.y / tileSize_)
    , field_(sf::Vector2u(fieldRowCount_, filedColumnCount_), tileSize_, textures_.getAsset(Assets::FIELD))
    , score_(0, fonts_.getAsset(Fonts::DEFAULT))
{
    sf::Vector2u newSize(fieldRowCount_ * tileSize_, filedColumnCount_ * tileSize_);
    if (!frame_.resize(newSize))
        std::cerr << "Can not resize Game::frame_" << std::endl;
}
void Game::init()
{
    score_.setPosition(sf::Vector2f(10, 10));
    score_.setTextStyle(sf::Text::Style::Regular);
    score_.setFillColor(sf::Color::Blue);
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
    frame_.draw(score_.getDrawable());

    // TODO draw sceen

    frame_.display();
}

} // namespace snake