// File game_tile.hpp ------------------------
#ifndef SNAKE_GAME_TILE_HPP_
#define SNAKE_GAME_TILE_HPP_

#include <SFML/Graphics/RectangleShape.hpp>
#include <SFML/Graphics/Texture.hpp>
#include <SFML/System/Angle.hpp>
#include <SFML/System/Vector2.hpp>

namespace snake {

class GameTile {
private:
    sf::Vector2u position_;
    sf::RectangleShape tile_;
    sf::Texture texture_;

private:
public:
    GameTile(const sf::Vector2f size, const sf::Vector2u position);
    GameTile(const sf::Vector2f size, const sf::Vector2u position, const sf::Texture& texture);
    GameTile() = default;
    ~GameTile() = default;

public:
    sf::RectangleShape getDrawable() const;
    void setTexture(const sf::Texture& texture);
    sf::Angle getRotation() const;
    void setRotation(const sf::Angle& angle);
    sf::Vector2u getPosition() const;
    void setPosition(const sf::Vector2u& position);
};
} // namespace snake
#endif
// End of file game_tile.hpp -----------------
