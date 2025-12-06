// File game.hpp -------------------------------
#ifndef SNAKE_GAME_HPP_
#define SNAKE_GAME_HPP_

#include <string>
#include <unordered_map>
#include <vector>

#include <SFML/Graphics/Font.hpp>
#include <SFML/Graphics/Image.hpp>
#include <SFML/Graphics/Text.hpp>
#include <SFML/Graphics/Texture.hpp>
#include <SFML/System/String.hpp>

#include <core/game_base.hpp>
#include <core/game_number.hpp>

#include "food_spawner.hpp"
#include "game_field.hpp"
#include "game_snake_entity.hpp"
#include "game_tile.hpp"
#include "types.hpp"

namespace snake {
class Game : public core::GameBase {

private:
    unsigned tileSize_;
    unsigned fieldRowCount_;
    unsigned fieldColumnCount_;

    GameField field_;
    core::GameNumber<unsigned> score_;
    SnakeEntity snakeBody_;
    FoodSpawner food_;
    std::vector<sf::String> stateStrings_;
    sf::Text stateText_;
    Direction memorySnakeDiretion_;

protected:
    virtual void init() override;
    virtual void input(const std::optional<sf::Event>& event) override;
    virtual void update(const sf::Time& elapsed) override;
    virtual void draw() override;

public:
    Game() = delete;
    Game(const unsigned& width,
        const unsigned& height,
        const sf::String& title,
        const AssetsPairList& textures,
        const AssetsPairList& fonts);
    ~Game() = default;
};
} // namespace snake
#endif
// End of file game.hpp ------------------------