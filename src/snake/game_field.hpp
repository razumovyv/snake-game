// File game_field.hpp----------------------------------
#ifndef GAME_FIELD_HPP_
#define GAME_FIELD_HPP_

#include <memory>
#include <vector>

#include "types.hpp"

#include <SFML/Graphics/RectangleShape.hpp>
#include <SFML/Graphics/RenderWindow.hpp>
#include <SFML/System/Vector2.hpp>

namespace snake {

class GameField {
private:
    unsigned m_fieldWidth;
    unsigned m_fieldHeight;
    unsigned m_tileSize;
    std::vector<std::vector<sf::RectangleShape>> m_fieldMatrix;

public:
    GameField() = default;
    GameField(const unsigned& width, const unsigned& height, const unsigned& tileSize);
    ~GameField() = default;
    void setFieldSize(const unsigned& width, const unsigned& height);
    const sf::Vector2u getFieldSize() const;
    const unsigned getTileSize() const;
    void setFieldTexture(const sf::Vector2u position, const sf::Texture* texture);
    void Draw(std::unique_ptr<sf::RenderWindow>& pWindow);
};

} // namespace snake
#endif
// End of file game_field.hpp --------------------------