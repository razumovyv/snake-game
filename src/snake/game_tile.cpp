#include "game_tile.hpp"
#include <cmath>
#include <iostream>
#include <utility>

namespace snake {
GameTile::GameTile(const unsigned& size, const sf::Vector2i position)
    : tileSize_(size)
    , position_(position)
    , moveSpeed_(tileSize_)
    , tile_(sf::Vector2f(static_cast<float>(tileSize_), static_cast<float>(tileSize_)))
    , isMoving_(false)
{
    tile_.setPosition(sf::Vector2f(
        std::round(static_cast<float>(position_.x) * static_cast<float>(tileSize_)),
        std::round(static_cast<float>(position_.y) * static_cast<float>(tileSize_))));
}

GameTile::GameTile(const unsigned& size, const sf::Vector2i position, const sf::Texture& texture)
    : GameTile(size, position)
{
    setTexture(texture);
}

GameTile::GameTile(const GameTile& rhs)
    : tileSize_(rhs.tileSize_)
    , position_(rhs.position_)
    , moveSpeed_(rhs.moveSpeed_)
    , tile_(rhs.tile_.getSize())
    , isMoving_(rhs.isMoving_)
    , texture_(rhs.texture_)

{
    std::cout << "GameTile::GameTile(const GameTile& rhs)" << std::endl;
    tile_.setPosition(rhs.tile_.getPosition());
    tile_.setTexture(&texture_);
    tile_.setRotation(rhs.tile_.getRotation());
}
GameTile& GameTile::operator=(const GameTile& rhs)
{
    if (this == &rhs)
        return *this;

    std::cout << "GameTile::operator=(const GameTile& rhs)" << std::endl;
    tileSize_ = rhs.tileSize_;
    position_ = rhs.position_;
    moveSpeed_ = rhs.moveSpeed_;
    texture_ = rhs.texture_;
    isMoving_ = rhs.isMoving_;
    tile_.setSize(rhs.tile_.getSize());
    tile_.setPosition(rhs.tile_.getPosition());
    tile_.setTexture(&texture_);
    tile_.setRotation(rhs.tile_.getRotation());

    return *this;
}

GameTile::GameTile(GameTile&& rhs)
    : tileSize_(std::exchange(rhs.tileSize_, 0))
    , position_(std::move(rhs.position_))
    , moveSpeed_(std::exchange(rhs.moveSpeed_, 0))
    , tile_(rhs.tile_.getSize())
    , isMoving_(std::exchange(rhs.isMoving_, 0))
    , texture_(std::move(rhs.texture_))
{
    std::cout << "GameTile::GameTile(GameTile&& rhs)" << std::endl;
    tile_.setTexture(&texture_);
    tile_.setPosition(rhs.tile_.getPosition());
    tile_.setRotation(rhs.tile_.getRotation());
}
GameTile& GameTile::operator=(GameTile&& rhs)
{
    if (this == &rhs)
        return *this;
    std::cout << "GameTile::operator=(GameTile&& rhs)" << std::endl;
    tileSize_ = std::exchange(rhs.tileSize_, 0);
    position_ = std::move(rhs.position_);
    moveSpeed_ = std::exchange(rhs.moveSpeed_, 0);
    isMoving_ = std::exchange(rhs.isMoving_, 0);
    texture_ = std::move(rhs.texture_);
    tile_.setTexture(&texture_);
    tile_.setSize(rhs.tile_.getSize());
    tile_.setPosition(rhs.tile_.getPosition());
    tile_.setRotation(rhs.tile_.getRotation());

    return *this;
}

sf::RectangleShape GameTile::getDrawable() const
{
    return tile_;
}

void GameTile::setTexture(const sf::Texture& texture)
{
    texture_ = texture;
    tile_.setTexture(&texture_);
};

sf::Angle GameTile::getRotation() const
{
    return tile_.getRotation();
}

void GameTile::setRotation(const sf::Angle& angle)
{
    tile_.setRotation(angle);
}

void GameTile::setFieldPosition(const sf::Vector2i& position)
{

    position_ = position;
}

sf::Vector2i GameTile::getFieldPosition() const
{
    return position_;
}

sf::Vector2f GameTile::getFramePosition() const
{
    return tile_.getPosition();
}

sf::Vector2f GameTile::normolizePosition(const sf::Vector2f& curentPosition)
{
    sf::Vector2i normolizedPosition = sf::Vector2<int>(const_cast<sf::Vector2f&>(curentPosition) / static_cast<float>(tileSize_));
    return sf::Vector2<float>(normolizedPosition);
}

void GameTile::update(const sf::Time& elapsed)
{

    sf::Vector2f tileFieldPosition = {
        (std::round((tile_.getPosition().x / static_cast<float>(tileSize_)) * 1000) / 1000),
        (std::round((tile_.getPosition().y / static_cast<float>(tileSize_)) * 1000) / 1000)
    };

    sf::Vector2f delta = sf::Vector2<float>(position_) - tileFieldPosition;
    delta = { (std::round(delta.x * 1000) / 1000), (std::round(delta.y * 1000) / 1000) };
    int moveSpeedX = (delta.x >= 0) ? ((delta.x == 0) ? 0 : static_cast<int>(moveSpeed_)) : (-1) * static_cast<int>(moveSpeed_);
    int moveSpeedY = (delta.y >= 0) ? ((delta.y == 0) ? 0 : static_cast<int>(moveSpeed_)) : (-1) * static_cast<int>(moveSpeed_);

    sf::Vector2f tickMovePosition = {
        std::round(static_cast<float>(moveSpeedX) * elapsed.asSeconds()),
        std::round(static_cast<float>(moveSpeedY) * elapsed.asSeconds())
    };
    if ((std::abs(delta.x) > 0.001) || (std::abs(delta.y) > 0.001)) {
        tile_.move(tickMovePosition);
        isMoving_ = true;
    } else {
        isMoving_ = false;
    }
}

unsigned GameTile::getMoveSpeed() const
{
    return moveSpeed_;
}
void GameTile::setMoveSpeed(const unsigned& moveSpeed)
{
    moveSpeed_ = moveSpeed;
}

void GameTile::setForceFieldPosition(const sf::Vector2i& position)
{
    position_ = position;
    tile_.setPosition(sf::Vector2f(
        std::round(static_cast<float>(position_.x) * static_cast<float>(tileSize_)),
        std::round(static_cast<float>(position_.y) * static_cast<float>(tileSize_))));
}

bool GameTile::isMoving() const
{
    return isMoving_;
}

} // namespace snake