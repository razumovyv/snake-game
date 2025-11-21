// File game_base.cpp -----------------------------------
#include <core/game_base.hpp>
namespace core {
GameBase::GameBase(const sf::String& title, const sf::VideoMode& mode)
    : title_(title)
    , videoMode_(mode)
{
}
const sf::String GameBase::getTitle() const
{
    return title_;
}
const sf::VideoMode GameBase::getVideoMode() const
{
    return videoMode_;
}
} // namespcae core
// End of file game_base.cpp ----------------------------