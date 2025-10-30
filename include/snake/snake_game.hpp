// File snake_game.hpp -------------------------------
#ifndef SNAKE_GAME_HPP_
#define SNAKE_GAME_HPP_

#include <SFML/Graphics/Image.hpp>
#include <map>
#include <string>

#include <core/core_game_interface.hpp>

namespace snake {
class Game : public core::IGame {

private:
    std::map<std::string, sf::Image> m_textureImages;

public:
    Game() = default;
    ~Game() = default;
    virtual void Init() override;
    virtual void Input(const std::optional<sf::Event>& event) override;
    virtual void Update(const sf::Time& elapsed) override;
    virtual void Draw() override;
    int AddImageFromFile(const std::string& imageName, const std::string& fileName);
};
} // namespace snake
#endif
// End of file snake_game.hpp ------------------------