// File game.hpp -------------------------------
#ifndef SNAKE_GAME_HPP_
#define SNAKE_GAME_HPP_

#include <core/game_interface.hpp>

#include <string>
#include <unordered_map>

#include <SFML/Graphics/Font.hpp>
#include <SFML/Graphics/Image.hpp>
#include <SFML/Graphics/Text.hpp>
#include <SFML/Graphics/Texture.hpp>
#include <SFML/System/String.hpp>

#include "types.hpp"

namespace snake {
class Game : public core::IGame {

private:
    const unsigned SPRITE_WiDTH_ = 32;
    const unsigned SPRITE_HEIGHT_ = 32;

protected:
    virtual void init() override;
    virtual void input(const std::optional<sf::Event>& event) override;
    virtual void update(const sf::Time& elapsed) override;
    virtual void draw(sf::RenderWindow& window) override;

public:
    Game();
    ~Game() = default;
};
} // namespace snake
#endif
// End of file game.hpp ------------------------