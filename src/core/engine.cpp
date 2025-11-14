#include <core/engine.hpp>

namespace core {

const sf::Time Engine::timePerFrame = sf::seconds(1.0f / 60.0f);

Engine::Engine(const unsigned& width,
    const unsigned& height,
    const sf::String& title)
{
    if (m_pWindow == nullptr) {
        m_isPlaying = false;
        m_pWindow = new sf::RenderWindow(sf::VideoMode({ width, height }), title, sf::Style::Close);
    }
}

Engine::~Engine()
{
    delete m_pWindow;
    m_game = nullptr;
}

int Engine::LoadGame(GameBase* game)
{
    m_game = game;
    if (!m_game)
        return -1;
    m_game->Init();
    return 0;
}

void Engine::Input()
{
    while (const std::optional event = m_pWindow->pollEvent()) {
        if (event->is<sf::Event::Closed>()) {
            m_isPlaying = false;
            m_pWindow->close();
        }
        m_game->Input(event);
    }
}
void Engine::Update(const sf::Time& elapsed)
{
    m_game->Update(elapsed);
}
void Engine::Render()
{
    m_pWindow->clear();
    m_game->Draw(*m_pWindow);
    m_pWindow->display();
}

void Engine::Play()
{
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