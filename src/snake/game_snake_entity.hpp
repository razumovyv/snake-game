// FIle game_snake_body.hpp ----------------------------------------
#ifndef GAME_SNAKE_BODY_HPP_
#define GAME_SNAKE_BODY_HPP_
#include <deque>
#include <vector>

#include <SFML/Graphics/RenderTexture.hpp>

#include "game_tile.hpp"
namespace snake {
enum class Direction {
    None = 0,
    Up,
    Down,
    Left,
    Right
};
class SnakeEntity {
private:
    GameTile headInstance_;
    GameTile tailInstance_;
    std::vector<GameTile> body_;
    std::vector<sf::Vector2i> directions_;
    Direction direction_;
    std::deque<Direction> dequeDirections_;

public:
    SnakeEntity(const GameTile& headInstance, const GameTile& tailInstance);
    void update(const sf::Time& elapsed, const unsigned& fieldRowCount, const unsigned& fieldColumnCount);
    std::vector<sf::RectangleShape> getDrawable() const;
    void setDirection(const Direction& newDirection);
    void grow();
    const sf::Vector2i getHeadFieldPosition() const;
    const sf::Vector2i getTailFieldPosition() const;
    const std::vector<sf::Vector2i> getBodySegmentsPosition() const;

    ~SnakeEntity() = default;

public:
};

} // namespace snake
#endif
// End of file game_snake_body.hpp ---------------------------------
