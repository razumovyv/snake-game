// File game_tile.hpp ------------------------
#ifndef SNAKE_GAME_TILE_HPP_
#define SNAKE_GAME_TILE_HPP_

#include <SFML/Graphics/RectangleShape.hpp>
#include <SFML/Graphics/Texture.hpp>
#include <SFML/System/Angle.hpp>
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
    TileType type_;
    sf::Vector2u position_;
    sf::RectangleShape tile_;
    sf::Texture texture_;

private:
    void setTextureToTile();
    sf::Vector2f normolizePosition();

public:
    GameTile(const TileType& type, const sf::Vector2u position, const sf::Vector2f size, const sf::Texture& texture);
    GameTile() = default;
    ~GameTile() = default;

public:
    sf::RectangleShape getTile() const;
    TileType getType() const;
    void setTexture(const sf::Texture& texture);
    void setRotation(const sf::Angle& angle);
    void setPosition(const sf::Vector2u& position);
};
} // namespace snake
#endif
// End of file game_tile.hpp -----------------
