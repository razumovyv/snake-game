#include <core/game_base.hpp>

namespace core {
void GameBase::setWindowSize(const unsigned& width, const unsigned& height)
{
    windowWidth = width;
    windowHeight = height;
}

const sf::Vector2u GameBase::getWindowSize() const
{
    return sf::Vector2u(windowWidth, windowHeight);
}

const sf::String GameBase::getWindowTitle() const
{
    return windowTitle;
}

} // namescapce core