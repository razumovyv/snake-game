#include "game_snake_entity.hpp"
#include <iostream>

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
    if ((((direction_ == Direction::Down) && (newDirection != Direction::Up))
            || ((direction_ == Direction::Up) && (newDirection != Direction::Down))
            || ((direction_ == Direction::Left) && (newDirection != Direction::Right))
            || ((direction_ == Direction::Right) && (newDirection != Direction::Left)))
        || (direction_ == Direction::None)) {
        dequeDirections_.push_front(newDirection);
        std::cout << "SnakeEntity::direction_ = " << static_cast<int>(direction_) << std::endl;
    }
}

void SnakeEntity::update(const sf::Time& elapsed)
{
    if (!body_[0].isMoving()) {
        for (size_t i = body_.size() - 1; i > 0; --i) {

            body_[i].setFieldPosition(body_[i - 1].getFieldPosition());
        }
        if (!dequeDirections_.empty()) {
            direction_ = dequeDirections_.back();
            dequeDirections_.pop_back();
        }
        body_[0].setFieldPosition(body_[0].getFieldPosition() + directions_[static_cast<size_t>(direction_)]);
    }
    for (auto& tail : body_) {
        tail.update(elapsed);
    }
}

void SnakeEntity::grow()
{
    // if (!(body_.end() - 1)->isMoving()) {
    tailInstance_.setForceFieldPosition(getTailFieldPosition() - directions_[static_cast<size_t>(direction_)]);
    body_.push_back(tailInstance_);
    // } else {
    //     std::cout << "Tail is moving...";
    // }
}

const sf::Vector2i SnakeEntity::getHeadFieldPosition() const
{
    return body_.begin()->getFieldPosition();
}

const sf::Vector2i SnakeEntity::getTailFieldPosition() const
{
    return (body_.end() - 1)->getFieldPosition();
}

const std::vector<sf::Vector2f> SnakeEntity::getBodySegmentsPosition() const
{
    std::vector<sf::Vector2f> positions;
    for (auto& segment : body_) {
        if (segment.getFieldPosition() != body_.begin()->getFieldPosition()) {
            positions.push_back(segment.getFramePosition());
        }
    }
    return positions;
}

Direction SnakeEntity::getDirection() const
{
    return direction_;
}

} // namespace snake