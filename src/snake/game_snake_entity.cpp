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

void SnakeEntity::update(const sf::Time& elapsed, const unsigned& fieldRowCount, const unsigned& fieldColumnCount)
{
    if (!body_[0].isMoving()) {
        for (size_t i = body_.size() - 1; i > 0; ++i) {

            body_[i].setFieldPosition(body_[i - 1].getFieldPosition());
        }
        if (!dequeDirections_.empty()) {
            direction_ = dequeDirections_.back();
            dequeDirections_.pop_back();
        }
        body_[0].setFieldPosition(body_[0].getFieldPosition() + directions_[static_cast<size_t>(direction_)]);

        sf::Vector2i headPosition = body_[0].getFieldPosition();

        if (headPosition.x < 0) {
            body_[0].setForceFieldPosition(sf::Vector2i(static_cast<int>(fieldColumnCount), headPosition.y));
        }
        if (headPosition.x >= static_cast<int>(fieldColumnCount)) {
            body_[0].setForceFieldPosition(sf::Vector2i(0, headPosition.y));
        }
        if (headPosition.y < 0) {
            body_[0].setForceFieldPosition(sf::Vector2i(headPosition.x, static_cast<int>(fieldRowCount)));
        }
        if (headPosition.y >= static_cast<int>(fieldRowCount)) {
            body_[0].setForceFieldPosition(sf::Vector2i(headPosition.x, 0));
        }
    }
    for (auto& tail : body_) {
        tail.update(elapsed);
    }
}

void SnakeEntity::grow()
{
    tailInstance_.setForceFieldPosition(getTailFieldPosition() - directions_[static_cast<size_t>(direction_)]);
    body_.push_back(tailInstance_);
}

const sf::Vector2i SnakeEntity::getHeadFieldPosition() const
{
    return body_.begin()->getFieldPosition();
}

const sf::Vector2i SnakeEntity::getTailFieldPosition() const
{
    return body_.end()->getFieldPosition();
}

const std::vector<sf::Vector2i> SnakeEntity::getBodySegmentsPosition() const
{
    std::vector<sf::Vector2i> positions;
    for (auto& segment : body_) {
        if (segment.getFieldPosition() != body_.begin()->getFieldPosition()) {
            positions.push_back(segment.getFieldPosition());
        }
    }
    return positions;
}

} // namespace snake