// File game_field.cpp ------------------
#include "game_field.hpp"
#include <iostream>
namespace snake {

GameField::GameField(const unsigned& width, const unsigned& height, const unsigned& tileSize = 32)
    : m_fieldWidth(width)
    , m_fieldHeight(height)
    , m_tileSize(tileSize)
{

    sf::RectangleShape tile_filed(sf::Vector2f(static_cast<float>(m_tileSize), static_cast<float>(m_tileSize)));
    m_fieldMatrix = std::vector<std::vector<sf::RectangleShape>>(m_fieldWidth, std::vector<sf::RectangleShape>(m_fieldHeight, tile_filed));
    size_t row_index = 0;
    size_t tile_index = 0;
    for (auto row = m_fieldMatrix.begin(); row != m_fieldMatrix.end(); ++row) {
        tile_index = 0;
        for (auto tile = row->begin(); tile != row->end(); ++tile) {
            tile->setPosition(sf::Vector2f(static_cast<float>(row_index * m_tileSize), static_cast<float>(tile_index * m_tileSize)));
            ++tile_index;
        }
        ++row_index;
    }
}
void GameField::setFieldSize(const unsigned& width, const unsigned& height)
{
}
const sf::Vector2u GameField::getFieldSize() const
{
    return sf::Vector2u({ m_fieldWidth, m_fieldHeight });
}

const unsigned GameField::getTileSize() const
{
    return m_tileSize;
}

void GameField::setFieldTexture(const sf::Vector2u position, const sf::Texture* texture)
{
    if ((position.x <= m_fieldWidth) && (position.y <= m_fieldHeight)) {
        (m_fieldMatrix.at(position.x)).at(position.y).setTexture(texture);
        // std::cout << "setFieldTexture" << std::endl;
    }
}

void GameField::Draw(std::unique_ptr<sf::RenderWindow>& pWindow)
{
    for (auto row : m_fieldMatrix) {
        for (auto tile : row) {
            pWindow->draw(tile);
        }
    }
    // pWindow->draw(*(m_fieldShape.get()));
}

} // namespace snake
// End of file game_filed.cpp------------