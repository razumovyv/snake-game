// File core_game_interface.hpp ----------------------------------------
#ifndef CORE_GAME_INTERFACE_HPP_
#define CORE_GAME_INTERFACE_HPP_

#include <SFML/System/Time.hpp>
#include <SFML/Window/Event.hpp>

#include <optional>

namespace core {
class IGame {
public:
    IGame() = default;
    ~IGame() = default;

    virtual void Init() = 0;
    virtual void Input(const std::optional<sf::Event>& event) = 0;
    virtual void Update(const sf::Time& elapsed) = 0;
    virtual void Draw() = 0;
};
} // namespace core
#endif
// End of file core_game_interface.hpp ---------------------------------