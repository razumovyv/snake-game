// File engine.hpp --------------------------------------------
#ifndef CORE_ENGINE_HPP_
#define CORE_ENGINE_HPP_

#include <core/game_interface.hpp>
#include <core/none_copyable.hpp>

#include <SFML/Graphics.hpp>
#include <SFML/System/String.hpp>
#include <SFML/System/Time.hpp>

#include <string>
#include <unordered_map>

namespace core {
class Engine {
private:
    sf::RenderWindow* pWindow_ = nullptr;
    IGame* game_ = nullptr;
    bool isPlaying_;
    static const sf::Time timePerFrame_;

private:
    Engine() = default;
    Engine(const unsigned& width,
        const unsigned& height,
        const sf::String& title);
    void input();
    void update(const sf::Time& elapsed);
    void render();

public:
    static Engine& create(const unsigned& width = 800u,
        const unsigned& height = 600u,
        const sf::String& title = L"Игра")
    {
        static Engine instance(width, height, title);
        return instance;
    }
    int loadGame(IGame* game);
    void play();

    ~Engine();

}; // class Engine

} // namespace core
#endif //! CORE_ENGINE_HPP_
// End of file engine.hpp -------------------------------------