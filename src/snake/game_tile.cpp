
#include "game_tile.hpp"

namespace snake {
GameTile::GameTile(const TileType& type, const sf::Vector2u position, const sf::Vector2u size)
    : type_(type)
    , position_(position)
    , tile_(sf ::Vector2f(static_cast<float>(size.x), static_cast<float>(size.y)))
{
}
} // namespace snake