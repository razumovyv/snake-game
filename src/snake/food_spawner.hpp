// File food_spawner.hpp ----------------------------------
#ifndef SNAKE_FOOD_SPAWNER_HPP_
#define SNAKE_FOOD_SPAWNER_HPP_

#include <cstdlib>

#include "game_tile.hpp"

namespace snake {
class FoodSpawner {
private:
    GameTile instance_;

public:
    FoodSpawner(const unsigned& size, const sf::Texture& texture, const unsigned& fieldRowCount, const unsigned& fieldColumnCount);
    ~FoodSpawner() = default;

public:
    sf::RectangleShape getDrawable() const;
    const sf::Vector2i getFoodPosition() const;
    void spawnFood(const unsigned& fieldRowCount, const unsigned& fieldColumnCount);
};
} // namespace snake
#endif
// File End of file food_spawner.hpp ----------------------