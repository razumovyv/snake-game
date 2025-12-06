#include "food_spawner.hpp"

namespace snake {
FoodSpawner::FoodSpawner(const unsigned& size, const sf::Texture& texture, const unsigned& fieldRowCount, const unsigned& fieldColumnCount)
    : instance_(size, sf::Vector2i(std::rand() % static_cast<int>(fieldColumnCount), std::rand() % static_cast<int>(fieldRowCount)), texture)
{
}

sf::RectangleShape FoodSpawner::getDrawable() const
{
    return instance_.getDrawable();
}

const sf::Vector2i FoodSpawner::getFoodPosition() const
{
    return instance_.getFieldPosition();
}

void FoodSpawner::spawnFood(const unsigned& fieldRowCount, const unsigned& fieldColumnCount)
{
    instance_.setForceFieldPosition({ (std::rand() % static_cast<int>(fieldColumnCount)), (std::rand() % static_cast<int>(fieldRowCount)) });
}
} // namespace snake