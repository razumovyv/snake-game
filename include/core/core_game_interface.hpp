// File core_game_interface.hpp ----------------------------------------
#ifndef CORE_GAME_INTERFACE_HPP_
#define CORE_GAME_INTERFACE_HPP_
namespace core {
class IGame {
public:
    IGame() = default;
    ~IGame() = default;

    virtual void Init() = 0;
    virtual void Input() = 0;
    virtual void Update(const double& elapsed) = 0;
    virtual void Draw() = 0;
};
} // namespace core
#endif
// End of file core_game_interface.hpp ---------------------------------