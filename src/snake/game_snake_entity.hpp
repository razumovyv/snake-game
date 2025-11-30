// FIle game_snake_body.hpp ----------------------------------------
#ifndef GAME_SNAKE_BODY_HPP_
#define GAME_SNAKE_BODY_HPP_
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
    const GameTile headInstance_;
    const GameTile tailInstance_;
    std::vector<GameTile> body_;
    std::vector<sf::Vector2i> directions_;
    Direction direction_;

public:
public:
    SnakeEntity(const GameTile& headInstance, const GameTile& tailInstance);
    void update(const sf::Time& elapsed);
    std::vector<sf::RectangleShape> getDrawable() const;
    void setDirection(const Direction& newDirection);

    ~SnakeEntity() = default;

public:
};

} // namespace snake
#endif
// End of file game_snake_body.hpp ---------------------------------
