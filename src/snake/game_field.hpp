// File game_field.hpp ----------------------
#ifndef SNAKE_GAME_FIELD_HPP_
#define SNAKE_GAME_FIELD_HPP_

#include <vector>

#include <SFML/Graphics/RectangleShape.hpp>
#include <SFML/Graphics/RenderTexture.hpp>
#include <SFML/Graphics/Texture.hpp>
#include <SFML/System/Vector2.hpp>

namespace snake {

class GameField {
private:
    unsigned rowsCount_;
    unsigned columnsCount_;
    unsigned tileSize_;
    sf::RenderTexture fieldRenderTexture_;
    std::vector<std::vector<sf::RectangleShape>> fieldTiles_;
    sf::Texture tileTexture_;
    sf::Texture fieldCreatedTexture_;

protected:
    void renderFieldTexture();

public:
    sf::RectangleShape getRenderedShape();
    void setTileTexture(const sf::Texture& texture);
    GameField(const sf::Vector2u fieldSize, const unsigned& tileSize);
    GameField(const sf::Vector2u fieldSize, const unsigned& tileSize, const sf::Texture& texture);
    ~GameField() = default;
};
} // namespace snake
#endif
// End of file game_field.hpp -----------------
