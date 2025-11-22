#include <core/engine.hpp>

namespace core {

const sf::Time Engine::timePerFrame_ = sf::seconds(1.0f / 60.0f);

// Engine::Engine(GameBase& game)
Engine::Engine(std::shared_ptr<GameBase> game)
    : game_(game)
    , pWindow_(std::make_unique<sf::RenderWindow>(game_->getVideoMode(), game_->getTitle(), sf::Style::Close))
    //, game_(game)
    , isPlaying_(false)
{
}

void Engine::input()
{
    while (const std::optional event = pWindow_->pollEvent()) {
        if (event->is<sf::Event::Closed>()) {
            isPlaying_ = false;
            pWindow_->close();
        }
        game_->input(event);
    }
}
void Engine::update(const sf::Time& elapsed)
{
    game_->update(elapsed);
}
void Engine::render()
{
    pWindow_->clear();
    game_->draw(*pWindow_);
    pWindow_->display();
}

void Engine::play()
{
    isPlaying_ = true;
    sf::Clock clock;
    sf::Time timeFrameLastUpdate = sf::Time::Zero;
    while (isPlaying_ && pWindow_->isOpen()) {
        sf::Time elapseTime = clock.restart();
        timeFrameLastUpdate += elapseTime;

        input();

        while (timeFrameLastUpdate > timePerFrame_) {
            timeFrameLastUpdate -= timePerFrame_;
            update(timePerFrame_);
        }

        render();
    }
}

} // namespace core