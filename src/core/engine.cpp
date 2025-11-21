#include <core/engine.hpp>

namespace core {

const sf::Time Engine::timePerFrame_ = sf::seconds(1.0f / 60.0f);

Engine::Engine(const unsigned& width,
    const unsigned& height,
    const sf::String& title)
{
    if (pWindow_ == nullptr) {
        isPlaying_ = false;
        pWindow_ = new sf::RenderWindow(sf::VideoMode({ width, height }), title, sf::Style::Close);
    }
}

Engine::~Engine()
{
    delete pWindow_;
    game_ = nullptr;
}

int Engine::loadGame(IGame* game)
{
    game_ = game;
    if (!game_)
        return -1;
    game_->init();
    return 0;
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