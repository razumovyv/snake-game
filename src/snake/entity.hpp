// File entity.hpp ---------------------------------------------------
#ifndef SNAKE_ENTITY_HPP_
#define SNAKE_ENTITY_HPP_

#include "types.hpp"
#include <SFML/System/Angle.hpp>
#include <SFML/System/Vector2.hpp>

namespace snake {
class Entity {
private:
    const Entities m_Id;
    sf::Vector2u m_position;
    sf::Angle m_rotation;

public:
    Entity() = default;
    Entity(const Entity&) = default;
    Entity(const Entities& Id);
    Entity(const Entities& Id, const sf::Vector2u& position, const sf::Angle& angle);
    ~Entity() = default;
    Entities getId() const;
    sf::Vector2u getPosition() const;
    void setPosition(const sf::Vector2u& position);
    sf::Angle getRotation() const;
    void setRotation(const sf::Angle& angle);
};
} // namespace snake
#endif
// End of file entity_base.hpp --------------------------------------------