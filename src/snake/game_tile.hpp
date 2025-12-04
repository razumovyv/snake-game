// File game_tile.hpp ------------------------
#ifndef SNAKE_GAME_TILE_HPP_
#define SNAKE_GAME_TILE_HPP_

#include <SFML/Graphics/RectangleShape.hpp>
#include <SFML/Graphics/Texture.hpp>
#include <SFML/System/Angle.hpp>
#include <SFML/System/Time.hpp>
#include <SFML/System/Vector2.hpp>

namespace snake {

class GameTile {
private:
    unsigned tileSize_;
    sf::Vector2i position_;
    unsigned moveSpeed_;
    sf::RectangleShape tile_;
    bool isMoving_;
    sf::Texture texture_;

private:
    sf::Vector2f normolizePosition(const sf::Vector2f& curentPosition);

public:
    GameTile(const unsigned& size, const sf::Vector2i position);
    GameTile(const unsigned& size, const sf::Vector2i position, const sf::Texture& texture);
    GameTile(const GameTile& rhs);
    GameTile& operator=(const GameTile& rhs);
    GameTile(GameTile&& rhs);
    GameTile& operator=(GameTile&& rhs);
    GameTile() = default;
    ~GameTile() = default;

public:
    void update(const sf::Time& elapsed);
    sf::RectangleShape getDrawable() const;
    void setTexture(const sf::Texture& texture);
    sf::Angle getRotation() const;
    void setRotation(const sf::Angle& angle);
    sf::Vector2i getFieldPosition() const;
    void setFieldPosition(const sf::Vector2i& position);
    void setForceFieldPosition(const sf::Vector2i& position);
    sf::Vector2f getFramePosition() const;
    bool isMoving() const;

    unsigned getMoveSpeed() const;
    void setMoveSpeed(const unsigned& moveSpeed);
};
} // namespace snake
#endif
// End of file game_tile.hpp -----------------
