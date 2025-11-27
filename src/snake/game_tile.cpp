
#include "game_tile.hpp"

namespace snake {
GameTile::GameTile(const sf::Vector2f size, const sf::Vector2u position)
    : tile_(size)
    , position_(position)
{
    sf::Vector2f tileSize = tile_.getSize();
    tile_.setPosition(sf::Vector2f(
        static_cast<float>(position_.x) * tileSize.x,
        static_cast<float>(position_.y) * tileSize.y));
}

GameTile::GameTile(const sf::Vector2f size, const sf::Vector2u position, const sf::Texture& texture)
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

void GameTile::setPosition(const sf::Vector2u& position)
{
    position_ = position;
}

} // namespace snake