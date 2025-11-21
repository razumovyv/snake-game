// File entity.cpp ----------------------------------------------
#include "entity.hpp"
namespace snake {
using namespace sf::Literals;
Entity::Entity(const Entities& Id)
    : m_Id(Id)
    , m_position(sf::Vector2u(0u, 0u))
    , m_rotation(0_deg)
{
}

Entity::Entity(const Entities& Id, const sf::Vector2u& position, const sf::Angle& angle = 0_deg)
    : m_Id(Id)
    , m_position(position)
    , m_rotation(angle)
{
}
Entities Entity::getId() const
{
    return m_Id;
}
sf::Vector2u Entity::getPosition() const
{
    return m_position;
}
void Entity::setPosition(const sf::Vector2u& position)
{
    m_position = position;
}
sf::Angle Entity::getRotation() const
{
    return m_rotation;
}
void Entity::setRotation(const sf::Angle& angle)
{
    m_rotation = angle;
}

} // namespace snake
// End of file entity_base.cpp ---------------------------------------