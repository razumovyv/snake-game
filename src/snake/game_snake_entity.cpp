#include "game_snake_entity.hpp"

namespace snake {

SnakeEntity::SnakeEntity(const GameTile& headInstance, const GameTile& tailInstance)
    : headInstance_(std::move(headInstance))
    , tailInstance_(std::move(tailInstance))
    , directions_(std::vector<sf::Vector2i>({ { 0, 0 }, { 0, -1 }, { 0, 1 }, { -1, 0 }, { 1, 0 } }))
    , direction_(Direction::None)
{
    body_.push_back(headInstance_);
}

std::vector<sf::RectangleShape> SnakeEntity::getDrawable() const
{
    std::vector<sf::RectangleShape> drawable;
    for (auto& instance : body_) {
        drawable.push_back(instance.getDrawable());
    }
    return drawable;
}

void SnakeEntity::setDirection(const Direction& newDirection)
{
    if (!(((direction_ == Direction::Down) && (newDirection == Direction::Up))
            || ((direction_ == Direction::Up) && (newDirection == Direction::Down))
            || ((direction_ == Direction::Left) && (newDirection == Direction::Right))
            || ((direction_ == Direction::Right) && (newDirection == Direction::Left)))) {
        direction_ = newDirection;
    }
}

void SnakeEntity::update(const sf::Time& elapsed)
{

    for (auto& tail : body_) {
        tail.update(elapsed);
    }
}

} // namespace snake