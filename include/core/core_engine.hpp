// File core_engine.hpp --------------------------------------------
#ifndef CORE_ENGINE_HPP_
#define CORE_ENGINE_HPP_

#include <core/core_game_interface.hpp>
#include <core/core_none_copyable.hpp>

#include <SFML/Graphics.hpp>
#include <SFML/System/String.hpp>
#include <SFML/System/Time.hpp>

namespace core {
class Engine {
private:
    sf::RenderWindow* m_pWindow = nullptr;
    IGame* m_game = nullptr;
    bool m_fullScreen;
    static const sf::Time timePerFrame;

private:
    Engine() = default;
    Engine(const unsigned& width,
        const unsigned& height,
        const sf::String& title,
        const bool& fullScreen);
    void Input();
    void Update(const sf::Time& elapsed);
    void Render();

public:
    static Engine& Create(const unsigned& width = 800u,
        const unsigned& height = 600u,
        const sf::String& title = L"Игра", const bool& fullScreen = false)
    {
        static Engine instance(width, height, title, fullScreen);
        return instance;
    }
    int LoadGame(IGame* game);
    void Play();

    ~Engine();

}; // class Engine

} // namespace core
#endif //! CORE_ENGINE_HPP_
// End of file core_engine.hpp -------------------------------------