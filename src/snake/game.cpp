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
          GameTile(tileSize_, { static_cast<int>(fieldColumnCount_ / 2u), static_cast<int>(fieldRowCount_ / 2u) }, textures_.getAsset(Assets::HEAD)),
          GameTile(tileSize_, { 0, 0 }, textures_.getAsset(Assets::BODY)))
    , food_(tileSize_, textures_.getAsset(Assets::FOOD), fieldRowCount_, fieldColumnCount_)
    , stateStrings_({ L"Старт", L"Играем", L"Пауза", L"Игра окончена" })
    , stateText_(fonts_.getAsset(Fonts::DEFAULT), stateStrings_[static_cast<size_t>(state_)], 48u)
    , memorySnakeDiretion_(Direction::None)
{
    sf::Vector2u newSize(fieldColumnCount_ * tileSize_, fieldRowCount_ * tileSize_);
    if (!frame_.resize(newSize))
        std::cerr << "Can not resize Game::frame_" << std::endl;
}
void Game::init()
{
    score_.setPosition(sf::Vector2f(10, 10));
    score_.setTextStyle(sf::Text::Style::Regular);
    sf::Vector2f stateTextPosition { static_cast<float>(((fieldColumnCount_ / 2u) - 2) * tileSize_), static_cast<float>((fieldRowCount_ / 4u) * tileSize_) };

    stateText_.setPosition(stateTextPosition);
    stateText_.setStyle(sf::Text::Style::Regular);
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
                memorySnakeDiretion_ = snakeBody_.getDirection();
                snakeBody_.setDirection(Direction::None);
                state_ = core::GameState::PAUSED;
            }
        }

        if (keyPress->code == sf::Keyboard::Key::Space) {
            if (state_ == core::GameState::NONE) {
                snakeBody_.setDirection(Direction::Left);
                state_ = core::GameState::PLAYING;
            }

            if (state_ == core::GameState::PAUSED) {
                snakeBody_.setDirection(memorySnakeDiretion_);
                state_ = core::GameState::PLAYING;
            }
        }
    }
}

void Game::update(const sf::Time& elapsed)
{
    stateText_.setString(stateStrings_.at(static_cast<size_t>(state_)));
    if (state_ == core::GameState::PLAYING) {
        snakeBody_.update(elapsed);

        sf::Vector2f headPosition = sf::Vector2<float>((snakeBody_.getHeadFieldPosition()) * static_cast<int>(tileSize_));
        bool colision = false;

        for (const auto& segment : snakeBody_.getBodySegmentsPosition()) {
            colision |= ((std::abs(static_cast<int>(headPosition.x - segment.x)) < tileSize_) && (std::abs(static_cast<int>(headPosition.y - segment.y)) < tileSize_));
        }

        colision |= ((headPosition.x < 0) || (headPosition.x > static_cast<float>(fieldColumnCount_ * tileSize_)));
        colision |= ((headPosition.y < 0) || (headPosition.y > static_cast<float>(fieldRowCount_ * tileSize_)));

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
    if (state_ != core::GameState::PLAYING) {
        frame_.draw(stateText_);
    }

    // TODO draw sceen

    frame_.display();
}

} // namespace snake