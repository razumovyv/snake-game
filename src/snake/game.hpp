// File game.hpp -------------------------------
#ifndef SNAKE_GAME_HPP_
#define SNAKE_GAME_HPP_

#include <core/game_base.hpp>

#include <string>
#include <unordered_map>

#include <SFML/Graphics/Font.hpp>
#include <SFML/Graphics/Image.hpp>
#include <SFML/Graphics/Text.hpp>
#include <SFML/Graphics/Texture.hpp>
#include <SFML/System/String.hpp>

#include "types.hpp"

namespace snake {
class Game : public core::GameBase {

private:
    const unsigned TILE_SIZE_;

protected:
    virtual void init() override;
    virtual void input(const std::optional<sf::Event>& event) override;
    virtual void update(const sf::Time& elapsed) override;
    virtual void draw(sf::RenderWindow& window) override;

public:
    Game() = delete;
    Game(const unsigned& width, const unsigned& height, const sf::String& title);
    ~Game() = default;
};
} // namespace snake
#endif
// End of file game.hpp ------------------------