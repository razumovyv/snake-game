// File core_game_interface.hpp ----------------------------------------
#ifndef CORE_GAME_INTERFACE_HPP_
#define CORE_GAME_INTERFACE_HPP_

#include <core/assets_manager_base.hpp>

#include <optional>
#include <string>

#include <SFML/Graphics/RenderTexture.hpp>
#include <SFML/Graphics/RenderWindow.hpp>
#include <SFML/System/String.hpp>
#include <SFML/System/Time.hpp>
#include <SFML/Window/Event.hpp>

namespace core {
enum class GameState {
    NONE = 0,
    PLAYING,
    PAUSED,
    GAME_OVER
};
class GameBase {

protected:
    sf::String title_;
    sf::VideoMode videoMode_;
    AssetsManager<std::string, sf::Texture> textures_;
    AssetsManager<std::string, sf::Font> fonts_;
    sf::RenderTexture frame_;
    GameState state_;

protected:
    GameBase() = delete;
    GameBase(const sf::String& title, const sf::VideoMode& mode,
        const std::initializer_list<std::pair<std::string, std::string>>& textures,
        const std::initializer_list<std::pair<std::string, std::string>>& fonts);

public:
    virtual ~GameBase() = default;
    virtual void init() = 0;
    virtual void input(const std::optional<sf::Event>& event) = 0;
    virtual void update(const sf::Time& elapsed) = 0;
    virtual void draw() = 0;

public:
    const sf::String getTitle() const;
    const sf::VideoMode getVideoMode() const;
    const sf::Texture& getRenderTexture() const;
};
} // namespace core
#endif
// End of file core_game_interface.hpp ---------------------------------