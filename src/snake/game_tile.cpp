
#include "game_tile.hpp"

namespace snake {
GameTile::GameTile(const TileType& type, const sf::Vector2u position, const sf::Vector2f size, const sf::Texture& texture)
    : type_(type)
    , position_(position)
    , tile_(size)
    , texture_(texture)
{
    setTextureToTile();
    tile_.setPosition(normolizePosition());
}

void GameTile::setTextureToTile()
{
    tile_.setTexture(&texture_);
    tile_.setTextureRect(sf::IntRect({ 0, 0 }, { static_cast<int>(tile_.getSize().x), static_cast<int>(tile_.getSize().y) }));
}

sf::Vector2f GameTile::normolizePosition()
{
    sf::Vector2f tileSize = tile_.getSize();
    return sf::Vector2f(static_cast<float>(position_.x) * tileSize.x, static_cast<float>(position_.y) * tileSize.y);
}

sf::RectangleShape GameTile::getTile() const
{
    return tile_;
}

void GameTile::setTexture(const sf::Texture& texture)
{
    texture_ = texture;
    setTextureToTile();
};

TileType GameTile::getType() const
{
    return type_;
}

void GameTile::setRotation(const sf::Angle& angle)
{
    tile_.setRotation(angle);
}

void GameTile::setPosition(const sf::Vector2u& position)
{
    position_ = position;
    tile_.setPosition(normolizePosition());
}

} // namespace snake