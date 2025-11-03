// File game.hpp -------------------------------
#ifndef SNAKE_GAME_HPP_
#define SNAKE_GAME_HPP_

#include <SFML/Graphics/Font.hpp>
#include <SFML/Graphics/Image.hpp>
#include <SFML/Graphics/Text.hpp>
#include <SFML/Graphics/Texture.hpp>
#include <SFML/System/String.hpp>

#include <string>
#include <unordered_map>

#include <core/game_interface.hpp>

#include <snake/types.hpp>

namespace snake {
class Game : public core::IGame {

private:
    const unsigned SPRITE_WiDTH = 32;
    const unsigned SPRITE_HEIGHT = 32;

    std::unordered_map<snake::Assets, sf::Texture> m_textures;
    std::unordered_map<snake::Fonts, sf::Font> m_fonts;

private:
    int AddTextureFromFile(const snake::Assets& assetID, const std::string& fileName);
    int AddFontFromFile(const snake::Fonts& fontID, const std::string& fileName);

protected:
    virtual void Init() override;
    virtual void Input(const std::optional<sf::Event>& event) override;
    virtual void Update(const sf::Time& elapsed) override;
    virtual void Draw(sf::RenderWindow& window) override;

public:
    Game();
    ~Game() = default;
};
} // namespace snake
#endif
// End of file game.hpp ------------------------