// File game.hpp -------------------------------
#ifndef SNAKE_GAME_HPP_
#define SNAKE_GAME_HPP_

#include <SFML/Graphics/Font.hpp>
#include <SFML/Graphics/Image.hpp>
#include <SFML/Graphics/Text.hpp>
#include <SFML/Graphics/Texture.hpp>
#include <SFML/System/String.hpp>

#include <string>
#include <unordered_map>

#include <core/game_base.hpp>

#include "types.hpp"

namespace snake {
class Game : public core::GameBase {

private:
    unsigned m_fieldWidth;
    unsigned m_fieldHeight;
    const unsigned SPRITE_WiDTH = 32;
    const unsigned SPRITE_HEIGHT = 32;
    const unsigned MAX_FIELD_WIDTH = 25;
    const unsigned MAX_FIELD_HEIGHT = 25;

protected:
    virtual void Init() override;
    virtual void Input(const std::optional<sf::Event>& event) override;
    virtual void Update(const sf::Time& elapsed) override;
    virtual void Draw(sf::RenderWindow& window) override;

public:
    Game() = default;
    Game(const unsigned& fieldWidth, const unsigned& fieldHeight);
    ~Game() = default;
};
} // namespace snake
#endif
// End of file game.hpp ------------------------