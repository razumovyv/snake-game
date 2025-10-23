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

} // namespace core