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

#include "entity.hpp"
#include "game_field.hpp"
#include "types.hpp"

namespace snake {
class Game : public core::GameBase {

private:
    unsigned score;
    std::unordered_map<Entities, std::string> m_textureIds;
    std::vector<std::vector<Entities>> m_fieldState;
    GameField m_filed;
    std::vector<Entity> m_snakeEntity;

protected:
    virtual void Init() override;
    virtual void Input(const std::optional<sf::Event>& event) override;
    virtual void Update(const sf::Time& elapsed) override;
    virtual void Draw(std::unique_ptr<sf::RenderWindow>& pWindow) override;

public:
    Game() = default;
    Game(const unsigned& fieldWidth, const unsigned& fieldHeight, const unsigned& tileSize, const sf::String& title);
    ~Game() = default;
};
} // namespace snake
#endif
// End of file game.hpp ------------------------