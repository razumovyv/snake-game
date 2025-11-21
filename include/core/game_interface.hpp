// File core_game_interface.hpp ----------------------------------------
#ifndef CORE_GAME_INTERFACE_HPP_
#define CORE_GAME_INTERFACE_HPP_

#include <core/assets_manager_base.hpp>

#include <optional>
#include <string>

#include <SFML/Graphics/RenderWindow.hpp>
#include <SFML/System/Time.hpp>
#include <SFML/Window/Event.hpp>

namespace core {
class IGame {

protected:
    AssetsManager<std::string, sf::Texture> textures_;
    AssetsManager<std::string, sf::Font> fonts_;

public:
    virtual ~IGame() = default;

    virtual void init() = 0;
    virtual void input(const std::optional<sf::Event>& event) = 0;
    virtual void update(const sf::Time& elapsed) = 0;
    virtual void draw(sf::RenderWindow& window) = 0;
};
} // namespace core
#endif
// End of file core_game_interface.hpp ---------------------------------