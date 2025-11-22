// File game_tile.hpp ------------------------
#ifndef SNAKE_GAME_TILE_HPP_
#define SNAKE_GAME_TILE_HPP_

#include <SFML/Graphics/RectangleShape.hpp>
#include <SFML/System/Vector2.hpp>

namespace snake {

enum class TileType {
    FIELD = 0,
    HEAD = 10,
    BODY = 11,
    FOOD = 20
};

class GameTile {
private:
    sf::Vector2u position_;
    sf::RectangleShape tile_;

public:
    const TileType type_;

public:
    GameTile(const TileType& type, const sf::Vector2u position, const sf::Vector2u size);
    GameTile() = default;
    ~GameTile() = default;
};
} // namespace snake
#endif
// End of file game_tile.hpp -----------------
