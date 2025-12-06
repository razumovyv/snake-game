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
    , fieldRowCount_(videoMode_.size.y / tileSize_)
    , fieldColumnCount_(videoMode_.size.x / tileSize_)
    , field_(sf::Vector2u(fieldColumnCount_, fieldRowCount_), tileSize_, textures_.getAsset(Assets::FIELD))
    , score_(0, fonts_.getAsset(Fonts::DEFAULT))
    , snakeBody_(
          GameTile(tileSize_, { static_cast<int>(fieldColumnCount_ / 2u), static_cast<int>(fieldRowCount_ / 2) }, textures_.getAsset(Assets::HEAD)),
          GameTile(tileSize_, { 0, 0 }, textures_.getAsset(Assets::BODY)))
    , food_(tileSize_, textures_.getAsset(Assets::FOOD), fieldRowCount_, fieldColumnCount_)
{
    sf::Vector2u newSize(fieldColumnCount_ * tileSize_, fieldRowCount_ * tileSize_);
    if (!frame_.resize(newSize))
        std::cerr << "Can not resize Game::frame_" << std::endl;
}
void Game::init()
{
    score_.setPosition(sf::Vector2f(10, 10));
    score_.setTextStyle(sf::Text::Style::Regular);
}

void Game::input(const std::optional<sf::Event>& event)
{
    if (const auto* keyPress = event->getIf<sf::Event::KeyPressed>()) {
        std::cout << "KeyPressed: " << sf::Keyboard::getDescription(keyPress->scancode).toAnsiString() << std::endl;

        if (state_ == core::GameState::PLAYING) {
            if (keyPress->code == sf::Keyboard::Key::Left) {
                snakeBody_.setDirection(Direction::Left);
            }
            if (keyPress->code == sf::Keyboard::Key::Right) {
                snakeBody_.setDirection(Direction::Right);
            }
            if (keyPress->code == sf::Keyboard::Key::Up) {
                snakeBody_.setDirection(Direction::Up);
            }
            if (keyPress->code == sf::Keyboard::Key::Down) {
                snakeBody_.setDirection(Direction::Down);
            }
            if (keyPress->code == sf::Keyboard::Key::Escape) {
                snakeBody_.setDirection(Direction::None);
            }
        }
    }
}

void Game::update(const sf::Time& elapsed)
{
    if (state_ == core::GameState::PLAYING) {
        snakeBody_.update(elapsed, fieldRowCount_, fieldColumnCount_);

        sf::Vector2i headPosition = snakeBody_.getHeadFieldPosition();
        bool colision = false;

        for (const auto& segment : snakeBody_.getBodySegmentsPosition()) {
            colision |= (headPosition == segment);
        }
        if (colision) {
            state_ = core::GameState::GAME_OVER;
            return;
        }

        if (snakeBody_.getHeadFieldPosition() == food_.getFoodPosition()) {
            snakeBody_.grow();
            ++score_;
            food_.spawnFood(fieldRowCount_, fieldColumnCount_);
        }
    }
}

void Game::draw()
{
    frame_.clear(sf::Color::Red);

    frame_.draw(field_.getDrawable());
    frame_.draw(score_.getDrawable());
    frame_.draw(food_.getDrawable());

    for (auto cell : snakeBody_.getDrawable()) {
        frame_.draw(cell);
    }

    // TODO draw sceen

    frame_.display();
}

} // namespace snake