#include "game_field.hpp"
#include <iostream>

namespace snake {
GameField::GameField(const sf::Vector2u fieldSize, const unsigned& tileSize)
    : rowsCount_(fieldSize.y)
    , columnsCount_(fieldSize.x)
    , tileSize_(tileSize)
    , fieldRenderTexture_(sf::Vector2u(columnsCount_ * tileSize_, rowsCount_ * tileSize_))
    , fieldTiles_(rowsCount_, std::vector<sf::RectangleShape>(columnsCount_, sf::RectangleShape(sf::Vector2f(static_cast<float>(tileSize_), static_cast<float>(tileSize_)))))
{
    int rowIndex = 0;
    int cellIndex = 0;
    for (auto& row : fieldTiles_) {
        cellIndex = 0;
        for (auto& tile : row) {
            tile.setPosition(sf::Vector2f(static_cast<float>(cellIndex * static_cast<int>(tileSize)), static_cast<float>(rowIndex * static_cast<int>(tileSize))));
            ++cellIndex;
        }
        ++rowIndex;
    }
}
GameField::GameField(const sf::Vector2u fieldSize, const unsigned& tileSize, const sf::Texture& texture)
    : rowsCount_(fieldSize.y)
    , columnsCount_(fieldSize.x)
    , tileSize_(tileSize)
    , fieldRenderTexture_(sf::Vector2u(columnsCount_ * tileSize_, rowsCount_ * tileSize_))
    , fieldTiles_(rowsCount_, std::vector<sf::RectangleShape>(columnsCount_, sf::RectangleShape(sf::Vector2f(static_cast<float>(tileSize_), static_cast<float>(tileSize_)))))
{
    tileTexture_ = texture;
    int rowIndex = 0;
    int cellIndex = 0;
    for (auto& row : fieldTiles_) {
        cellIndex = 0;
        for (auto& tile : row) {
            tile.setTexture(&tileTexture_);
            tile.setPosition(sf::Vector2f(static_cast<float>(cellIndex * static_cast<int>(tileSize)), static_cast<float>(rowIndex * static_cast<int>(tileSize))));
            ++cellIndex;
        }
        ++rowIndex;
    }
}
sf::RectangleShape GameField::getDrawable()
{
    for (auto& row : fieldTiles_) {
        for (auto& tile : row) {
            fieldRenderTexture_.draw(tile);
        }
    }
    fieldCreatedTexture_ = fieldRenderTexture_.getTexture();

    sf::RectangleShape tmpField(sf::Vector2f(static_cast<float>(columnsCount_ * tileSize_), static_cast<float>(rowsCount_ * tileSize_)));
    tmpField.setTexture(&fieldCreatedTexture_);
    return tmpField;
}
void GameField::setTileTexture(const sf::Texture& texture)
{
    tileTexture_ = texture;
    for (auto& row : fieldTiles_) {
        for (auto& tile : row) {
            tile.setTexture(&tileTexture_);
        }
    }
}

} // namespace snake