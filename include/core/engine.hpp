// File engine.hpp --------------------------------------------
#ifndef CORE_ENGINE_HPP_
#define CORE_ENGINE_HPP_

#include <core/assets_manager_base.hpp>
#include <core/game_base.hpp>
#include <core/none_copyable.hpp>

#include <SFML/Graphics.hpp>
#include <SFML/System/String.hpp>
#include <SFML/System/Time.hpp>

#include <memory>
#include <string>
#include <unordered_map>

namespace core {
class Engine : private NoneCopyable {
private:
    std::shared_ptr<GameBase> game_;
    std::unique_ptr<sf::RenderWindow> pWindow_;
    // GameBase& game_;

    bool isPlaying_;
    static const sf::Time timePerFrame_;

private:
    Engine() = delete;
    // Engine(GameBase& game);
    Engine(std::shared_ptr<GameBase> game);
    void input();
    void update(const sf::Time& elapsed);
    void render();

public:
    ~Engine() = default;
    // static Engine& create(GameBase& game)
    static Engine& create(std::shared_ptr<GameBase> game)
    {
        static Engine instance(game);
        return instance;
    }
    void play();

}; // class Engine

} // namespace core
#endif //! CORE_ENGINE_HPP_
// End of file engine.hpp -------------------------------------