#include <core/engine.hpp>
#include <iostream>

namespace core {

const sf::Time Engine::timePerFrame = sf::seconds(1.0f / 60.0f);

Engine::Engine()
{
    if (m_pWindow == nullptr) {
        m_isPlaying = false;
        m_pWindow = std::make_unique<sf::RenderWindow>();
    }
}

int Engine::LoadGame(std::unique_ptr<GameBase> ptr)
{
    if (ptr == nullptr)
        return -1;
    m_pGame = std::move(ptr);
    m_pGame->Init();

    return 0;
}

void Engine::Input()
{
    while (const std::optional event = m_pWindow->pollEvent()) {
        if (event->is<sf::Event::Closed>()) {
            m_isPlaying = false;
            m_pWindow->close();
        }
        m_pGame->Input(event);
    }
}
void Engine::Update(const sf::Time& elapsed)
{
    m_pGame->Update(elapsed);
}
void Engine::Render()
{
    m_pWindow->clear();
    m_pGame->Draw(m_pWindow);
    m_pWindow->display();
}

void Engine::Play()
{
    m_pWindow->create(sf::VideoMode(m_pGame->getWindowSize()), m_pGame->getWindowTitle(), sf::Style::Close);
    m_isPlaying = true;
    sf::Clock clock;
    sf::Time timeFrameLastUpdate = sf::Time::Zero;
    while (m_isPlaying && m_pWindow->isOpen()) {
        sf::Time elapseTime = clock.restart();
        timeFrameLastUpdate += elapseTime;

        Input();

        while (timeFrameLastUpdate > timePerFrame) {
            timeFrameLastUpdate -= timePerFrame;
            Update(timePerFrame);
        }

        Render();
    }
}

} // namespace core