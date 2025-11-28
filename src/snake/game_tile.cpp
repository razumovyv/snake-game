#include "game_tile.hpp"
#include <cmath>
#include <iostream>

namespace snake {
GameTile::GameTile(const unsigned& size, const sf::Vector2u position)
    : tileSize_(size)
    , position_(position)
    , moveSpeed_(tileSize_)
    , tile_(sf::Vector2f(static_cast<float>(tileSize_), static_cast<float>(tileSize_)))
{
    tile_.setPosition(sf::Vector2f(
        std::round(static_cast<float>(position_.x) * static_cast<float>(tileSize_)),
        std::round(static_cast<float>(position_.y) * static_cast<float>(tileSize_))));
}

GameTile::GameTile(const unsigned& size, const sf::Vector2u position, const sf::Texture& texture)
    : GameTile(size, position)
{
    setTexture(texture);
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

void GameTile::setFieldPosition(const sf::Vector2u& position)
{

    position_ = position;
}

sf::Vector2u GameTile::getFieldPosition() const
{
    return position_;
}

sf::Vector2f GameTile::getFramePosition() const
{
    return tile_.getPosition();
}

sf::Vector2f GameTile::normolizePosition(const sf::Vector2f& curentPosition)
{
    sf::Vector2u normolizedPosition = sf::Vector2<unsigned>(const_cast<sf::Vector2f&>(curentPosition) / static_cast<float>(tileSize_));
    return sf::Vector2<float>(normolizedPosition);
}

void GameTile::update(const sf::Time& elapsed)
{

    sf::Vector2f tileFieldPosition = tile_.getPosition() / static_cast<float>(tileSize_);

    sf::Vector2f delta = sf::Vector2<float>(position_) - tileFieldPosition;
    delta = { (std::round(delta.x * 100) / 100), (std::round(delta.y * 100) / 100) };
    int moveSpeedX = (delta.x >= 0) ? ((delta.x == 0) ? 0 : moveSpeed_) : (-1) * moveSpeed_;
    int moveSpeedY = (delta.y >= 0) ? ((delta.y == 0) ? 0 : moveSpeed_) : (-1) * moveSpeed_;
    std::cout << "GameTile::std::abs(delta.x) == " << std::abs(delta.x) << std::endl;
    std::cout << "GameTile::std::abs(delta.y) == " << std::abs(delta.y) << std::endl;
    std::cout << "GameTile::tileFieldPosition (" << tileFieldPosition.x << ", " << tileFieldPosition.y << ")" << std::endl;

    if ((std::abs(delta.x) > 0.01) || (std::abs(delta.y) > 0.01)) {
        tile_.move(sf::Vector2f(static_cast<float>(moveSpeedX) * elapsed.asSeconds(), static_cast<float>(moveSpeedY) * elapsed.asSeconds()));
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

} // namespace snake