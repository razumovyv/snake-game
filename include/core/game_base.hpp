// File core_game_interface.hpp ----------------------------------------
#ifndef CORE_GAME_INTERFACE_HPP_
#define CORE_GAME_INTERFACE_HPP_

#include <memory>
#include <optional>
#include <string>

#include <SFML/Graphics/RenderWindow.hpp>
#include <SFML/System/String.hpp>
#include <SFML/System/Time.hpp>
#include <SFML/Window/Event.hpp>

#include <core/assets_manager_base.hpp>

namespace core {
class GameBase {

protected:
    unsigned windowWidth = 800;
    unsigned windowHeight = 600;
    sf::String windowTitle = "game";
    AssetsManager<std::string, sf::Texture> m_textures;
    AssetsManager<std::string, sf::Font> m_fonts;

protected:
    void setWindowSize(const unsigned& width, const unsigned& height);

public:
    GameBase() = default;

    virtual ~GameBase() = default;
    virtual void Init() = 0;
    virtual void Input(const std::optional<sf::Event>& event) = 0;
    virtual void Update(const sf::Time& elapsed) = 0;
    virtual void Draw(std::unique_ptr<sf::RenderWindow>& pWindow) = 0;

    const sf::Vector2u getWindowSize() const;
    const sf::String getWindowTitle() const;
};
} // namespace core
#endif
// End of file core_game_interface.hpp ---------------------------------