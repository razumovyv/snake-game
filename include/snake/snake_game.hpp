// File snake_game.hpp -------------------------------
#ifndef SNAKE_GAME_HPP_
#define SNAKE_GAME_HPP_

#include <core/core_game_interface.hpp>

namespace snake {
class Game : public core::IGame {

public:
    Game() = default;
    ~Game() = default;
    virtual void Init() override;
    virtual void Input(const std::optional<sf::Event>& event) override;
    virtual void Update(const sf::Time& elapsed) override;
    virtual void Draw() override;
};
} // namespace snake
#endif
// End of file snake_game.hpp ------------------------