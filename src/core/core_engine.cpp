#include <core/core_engine.hpp>

namespace core {

Engine::Engine(const unsigned& width,
    const unsigned& height,
    const sf::String& title,
    const bool& fullScreen)
{
    if (m_pWindow == nullptr) {
        m_fullScreen = fullScreen;
        m_pWindow = new sf::RenderWindow(sf::VideoMode({ width, height }), title);
    }
}

Engine::~Engine()
{
    delete m_pWindow;
    m_game = nullptr;
}

void Engine::LoadGame(IGame* game)
{
    m_game = game;
}

void Engine::Input()
{
    m_game->Input();
}
void Engine::Update(const double& elapsed)
{
    m_game->Update(elapsed);
}
void Engine::Draw()
{
    m_game->Draw();
}

void Engine::Play()
{
    Input();
    Update(3.2);
    Draw();
}

} // namespace core