// File core_game_interface.hpp ----------------------------------------
#ifndef CORE_GAME_INTERFACE_HPP_
#define CORE_GAME_INTERFACE_HPP_

#include <SFML/Graphics/RenderWindow.hpp>
#include <SFML/System/Time.hpp>
#include <SFML/Window/Event.hpp>
#include <optional>

namespace core {
class IGame {
public:
    virtual ~IGame() = default;

    virtual void Init() = 0;
    virtual void Input(const std::optional<sf::Event>& event) = 0;
    virtual void Update(const sf::Time& elapsed) = 0;
    virtual void Draw(sf::RenderWindow& window) = 0;
};
} // namespace core
#endif
// End of file core_game_interface.hpp ---------------------------------