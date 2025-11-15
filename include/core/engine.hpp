// File engine.hpp --------------------------------------------
#ifndef CORE_ENGINE_HPP_
#define CORE_ENGINE_HPP_

#include <core/game_base.hpp>
#include <core/none_copyable.hpp>

#include <SFML/Graphics.hpp>
#include <SFML/System/String.hpp>
#include <SFML/System/Time.hpp>

#include <memory>
#include <string>
#include <unordered_map>

namespace core {
class Engine {
private:
    std::unique_ptr<sf::RenderWindow> m_pWindow;
    std::unique_ptr<GameBase> m_pGame;
    bool m_isPlaying;
    static const sf::Time timePerFrame;

private:
    Engine() = default;
    Engine(const unsigned& width,
        const unsigned& height,
        const sf::String& title);
    void Input();
    void Update(const sf::Time& elapsed);
    void Render();

public:
    static Engine& Create(const unsigned& width = 800u,
        const unsigned& height = 600u,
        const sf::String& title = L"Игра")
    {
        static Engine instance(width, height, title);
        return instance;
    }
    int LoadGame(std::unique_ptr<GameBase> ptr);
    void Play();

    ~Engine() = default;

}; // class Engine

} // namespace core
#endif //! CORE_ENGINE_HPP_
// End of file engine.hpp -------------------------------------