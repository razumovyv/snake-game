// File game_number.hpp -----------------------------------
#ifndef CORE_GAME_NUMBER_HPP_
#define CORE_GAME_NUMBER_HPP_

#include <string>
#include <type_traits>

#include <SFML/Graphics/Text.hpp>
#include <SFML/System/String.hpp>

namespace core {
template <typename TypeValue>
class GameNumber {
private:
    TypeValue value_;
    sf::Text text_;

private:
    GameNumber& operator+=(const GameNumber&& rhs) = delete;
    GameNumber& operator-=(const GameNumber&& rhs) = delete;
    GameNumber& operator*=(const GameNumber&& rhs) = delete;
    GameNumber& operator/=(const GameNumber&& rhs) = delete;
    GameNumber& operator%=(const GameNumber&& rhs) = delete;
    GameNumber& operator&=(const GameNumber&& rhs) = delete;
    GameNumber& operator|=(const GameNumber&& rhs) = delete;
    GameNumber& operator^=(const GameNumber&& rhs) = delete;
    GameNumber& operator<<=(const GameNumber&& rhs) = delete;
    GameNumber& operator>>=(const GameNumber&& rhs) = delete;

public:
    const sf::Text& getDrawable() const&;
    void setPosition(const sf::Vector2f position);
    const sf::Vector2f getPosition() const;
    void setFont(const sf::Font font);
    void setFillColor(const sf::Color color);
    const sf::Color getFillColor() const;
    unsigned int getCharacterSize() const;
    void setCharacterSize(const unsigned int& size);

    std::uint32_t getTextStyle() const;
    void setTextStyle(const sf::Text::Style& style);

    GameNumber(const TypeValue& value, const sf::Font& font);
    ~GameNumber() = default;

public:
    GameNumber& operator+=(const TypeValue& rhs);
    GameNumber& operator-=(const TypeValue& rhs);
    GameNumber& operator*=(const TypeValue& rhs);
    GameNumber& operator/=(const TypeValue& rhs);
    GameNumber& operator%=(const TypeValue& rhs);
    GameNumber& operator&=(const TypeValue& rhs);
    GameNumber& operator|=(const TypeValue& rhs);
    GameNumber& operator^=(const TypeValue& rhs);
    GameNumber& operator<<=(const TypeValue& rhs);
    GameNumber& operator>>=(const TypeValue& rhs);

public:
    GameNumber& operator+=(const GameNumber& rhs);
    GameNumber& operator-=(const GameNumber& rhs);
    GameNumber& operator*=(const GameNumber& rhs);
    GameNumber& operator/=(const GameNumber& rhs);
    GameNumber& operator%=(const GameNumber& rhs);
    GameNumber& operator&=(const GameNumber& rhs);
    GameNumber& operator|=(const GameNumber& rhs);
    GameNumber& operator^=(const GameNumber& rhs);
    GameNumber& operator<<=(const GameNumber& rhs);
    GameNumber& operator>>=(const GameNumber& rhs);

public:
    GameNumber& operator++();
    GameNumber operator++(int);
    GameNumber& operator--();
    GameNumber operator--(int);

public:
    bool operator>(const TypeValue& rhs) const;
    bool operator<(const TypeValue& rhs) const;
    bool operator==(const TypeValue& rhs) const;
    bool operator>=(const TypeValue& rhs) const;
    bool operator<=(const TypeValue& rhs) const;
    bool operator!=(const TypeValue& rhs) const;

public:
    bool operator>(const GameNumber& rhs) const;
    bool operator<(const GameNumber& rhs) const;
    bool operator==(const GameNumber& rhs) const;
    bool operator>=(const GameNumber& rhs) const;
    bool operator<=(const GameNumber& rhs) const;
    bool operator!=(const GameNumber& rhs) const;
};
template <typename TypeValue>
GameNumber<TypeValue>::GameNumber(const TypeValue& value, const sf::Font& font)
    : value_(value)
    , text_(font, std::to_string(value))
{
}

template <typename TypeValue>
const sf::Text& GameNumber<TypeValue>::getDrawable() const&
{
    return text_;
}

template <typename TypeValue>
void GameNumber<TypeValue>::setPosition(const sf::Vector2f position)
{
    text_.setPosition(position);
}

template <typename TypeValue>
const sf::Vector2f GameNumber<TypeValue>::getPosition() const
{
    return text_.getPosition();
}

template <typename TypeValue>
void GameNumber<TypeValue>::setFont(const sf::Font font)
{
    text_.setFont(font);
}

template <typename TypeValue>
void GameNumber<TypeValue>::setFillColor(const sf::Color color)
{
    text_.setFillColor(color);
}

template <typename TypeValue>
const sf::Color GameNumber<TypeValue>::getFillColor() const
{
    return text_.getFillColor();
}

template <typename TypeValue>
unsigned int GameNumber<TypeValue>::getCharacterSize() const
{
    return text_.getCharacterSize();
}

template <typename TypeValue>
void GameNumber<TypeValue>::setCharacterSize(const unsigned int& size)
{
    text_.setCharacterSize(size);
}

template <typename TypeValue>
std::uint32_t GameNumber<TypeValue>::getTextStyle() const
{
    return text_.getStyle();
}

template <typename TypeValue>
void GameNumber<TypeValue>::setTextStyle(const sf::Text::Style& style)
{
    text_.setStyle(style);
}

template <typename TypeValue>
GameNumber<TypeValue>& GameNumber<TypeValue>::operator+=(const GameNumber<TypeValue>& rhs)
{
    if constexpr (std::is_same<decltype(rhs.value_), decltype(this->value_)>()) {
        value_ += rhs.value_;
    } else {
        value_ += static_cast<decltype(value_)>(rhs.value_);
    }
    text_.setString(std::to_string(value_));
    return *this;
}

template <typename TypeValue>
GameNumber<TypeValue>& GameNumber<TypeValue>::operator-=(const GameNumber<TypeValue>& rhs)
{
    if constexpr (std::is_same<decltype(rhs.value_), decltype(this->value_)>()) {
        value_ -= rhs.value_;
    } else {
        value_ -= static_cast<decltype(value_)>(rhs.value_);
    }
    text_.setString(std::to_string(value_));
    return *this;
}

template <typename TypeValue>
GameNumber<TypeValue>& GameNumber<TypeValue>::operator*=(const GameNumber<TypeValue>& rhs)
{
    if constexpr (std::is_same<decltype(rhs.value_), decltype(this->value_)>()) {
        value_ *= rhs.value_;
    } else {
        value_ *= static_cast<decltype(value_)>(rhs.value_);
    }
    text_.setString(std::to_string(value_));
    return *this;
}

template <typename TypeValue>
GameNumber<TypeValue>& GameNumber<TypeValue>::operator/=(const GameNumber<TypeValue>& rhs)
{
    if constexpr (std::is_same<decltype(rhs.value_), decltype(this->value_)>()) {
        value_ /= rhs.value_;
    } else {
        value_ /= static_cast<decltype(value_)>(rhs.value_);
    }
    text_.setString(std::to_string(value_));
    return *this;
}

template <typename TypeValue>
GameNumber<TypeValue>& GameNumber<TypeValue>::operator%=(const GameNumber<TypeValue>& rhs)
{
    if constexpr (std::is_same<decltype(rhs.value_), decltype(this->value_)>()) {
        value_ %= rhs.value_;
    } else {
        value_ %= static_cast<decltype(value_)>(rhs.value_);
    }
    text_.setString(std::to_string(value_));
    return *this;
}

template <typename TypeValue>
GameNumber<TypeValue>& GameNumber<TypeValue>::operator&=(const GameNumber<TypeValue>& rhs)
{
    if constexpr (std::is_same<decltype(rhs.value_), decltype(this->value_)>()) {
        value_ &= rhs.value_;
    } else {
        value_ &= static_cast<decltype(value_)>(rhs.value_);
    }
    text_.setString(std::to_string(value_));
    return *this;
}

template <typename TypeValue>
GameNumber<TypeValue>& GameNumber<TypeValue>::operator|=(const GameNumber<TypeValue>& rhs)
{
    if constexpr (std::is_same<decltype(rhs.value_), decltype(this->value_)>()) {
        value_ |= rhs.value_;
    } else {
        value_ |= static_cast<decltype(value_)>(rhs.value_);
    }
    text_.setString(std::to_string(value_));
    return *this;
}

template <typename TypeValue>
GameNumber<TypeValue>& GameNumber<TypeValue>::operator<<=(const GameNumber<TypeValue>& rhs)
{
    if constexpr (std::is_same<decltype(rhs.value_), decltype(this->value_)>()) {
        value_ <<= rhs.value_;
    } else {
        value_ <<= static_cast<decltype(value_)>(rhs.value_);
    }
    text_.setString(std::to_string(value_));
    return *this;
}

template <typename TypeValue>
GameNumber<TypeValue>& GameNumber<TypeValue>::operator>>=(const GameNumber<TypeValue>& rhs)
{
    if constexpr (std::is_same<decltype(rhs.value_), decltype(this->value_)>()) {
        value_ >>= rhs.value_;
    } else {
        value_ >>= static_cast<decltype(value_)>(rhs.value_);
    }
    text_.setString(std::to_string(value_));
    return *this;
}

template <typename TypeValue>
GameNumber<TypeValue>& GameNumber<TypeValue>::operator+=(const TypeValue& rhs)
{
    if constexpr (std::is_same<decltype(rhs), decltype(this->value_)>()) {
        value_ += rhs;
    } else {
        value_ += static_cast<decltype(value_)>(rhs);
    }
    text_.setString(std::to_string(value_));
    return *this;
}

template <typename TypeValue>
GameNumber<TypeValue>& GameNumber<TypeValue>::operator-=(const TypeValue& rhs)
{
    if constexpr (std::is_same<decltype(rhs), decltype(this->value_)>()) {
        value_ -= rhs;
    } else {
        value_ -= static_cast<decltype(value_)>(rhs);
    }
    text_.setString(std::to_string(value_));
    return *this;
}

template <typename TypeValue>
GameNumber<TypeValue>& GameNumber<TypeValue>::operator*=(const TypeValue& rhs)
{
    if constexpr (std::is_same<decltype(rhs), decltype(this->value_)>()) {
        value_ *= rhs;
    } else {
        value_ *= static_cast<decltype(value_)>(rhs);
    }
    text_.setString(std::to_string(value_));
    return *this;
}

template <typename TypeValue>
GameNumber<TypeValue>& GameNumber<TypeValue>::operator/=(const TypeValue& rhs)
{
    if constexpr (std::is_same<decltype(rhs), decltype(this->value_)>()) {
        value_ /= rhs;
    } else {
        value_ /= static_cast<decltype(value_)>(rhs);
    }
    text_.setString(std::to_string(value_));
    return *this;
}

template <typename TypeValue>
GameNumber<TypeValue>& GameNumber<TypeValue>::operator%=(const TypeValue& rhs)
{
    if constexpr (std::is_same<decltype(rhs), decltype(this->value_)>()) {
        value_ %= rhs;
    } else {
        value_ %= static_cast<decltype(value_)>(rhs);
    }
    text_.setString(std::to_string(value_));
    return *this;
}

template <typename TypeValue>
GameNumber<TypeValue>& GameNumber<TypeValue>::operator&=(const TypeValue& rhs)
{
    if constexpr (std::is_same<decltype(rhs), decltype(this->value_)>()) {
        value_ &= rhs;
    } else {
        value_ &= static_cast<decltype(value_)>(rhs);
    }
    text_.setString(std::to_string(value_));
    return *this;
}

template <typename TypeValue>
GameNumber<TypeValue>& GameNumber<TypeValue>::operator|=(const TypeValue& rhs)
{
    if constexpr (std::is_same<decltype(rhs), decltype(this->value_)>()) {
        value_ |= rhs;
    } else {
        value_ |= static_cast<decltype(value_)>(rhs);
    }
    text_.setString(std::to_string(value_));
    return *this;
}

template <typename TypeValue>
GameNumber<TypeValue>& GameNumber<TypeValue>::operator<<=(const TypeValue& rhs)
{
    if constexpr (std::is_same<decltype(rhs), decltype(this->value_)>()) {
        value_ <<= rhs;
    } else {
        value_ <<= static_cast<decltype(value_)>(rhs);
    }
    text_.setString(std::to_string(value_));
    return *this;
}

template <typename TypeValue>
GameNumber<TypeValue>& GameNumber<TypeValue>::operator>>=(const TypeValue& rhs)
{
    if constexpr (std::is_same<decltype(rhs), decltype(this->value_)>()) {
        value_ >>= rhs;
    } else {
        value_ >>= static_cast<decltype(value_)>(rhs);
    }
    text_.setString(std::to_string(value_));
    return *this;
}

template <typename TypeValue>
GameNumber<TypeValue>& GameNumber<TypeValue>::operator++()
{
    ++value_;
    text_.setString(std::to_string(value_));
    return *this;
}
template <typename TypeValue>
GameNumber<TypeValue> GameNumber<TypeValue>::operator++(int)
{
    GameNumber<TypeValue> tmp(this);
    tmp.value_++;
    tmp.text_.setString(std::to_string(tmp.value_));
    return tmp;
}
template <typename TypeValue>
GameNumber<TypeValue>& GameNumber<TypeValue>::operator--()
{
    --value_;
    text_.setString(std::to_string(value_));
    return *this;
}
template <typename TypeValue>
GameNumber<TypeValue> GameNumber<TypeValue>::operator--(int)
{
    GameNumber<TypeValue> tmp(this);
    tmp.value_--;
    tmp.text_.setString(std::to_string(tmp.value_));
    return tmp;
}

template <typename TypeValue>
bool GameNumber<TypeValue>::operator>(const GameNumber<TypeValue>& rhs) const
{
    if constexpr (std::is_same<decltype(rhs.value_), decltype(this->value_)>()) {
        return (value_ > rhs.value_);
    } else {
        return (value_ > static_cast<decltype(value_)>(rhs.value_));
    }
}
template <typename TypeValue>
bool GameNumber<TypeValue>::operator<(const GameNumber<TypeValue>& rhs) const
{
    if constexpr (std::is_same<decltype(rhs.value_), decltype(this->value_)>()) {
        return (value_ < rhs.value_);
    } else {
        return (value_ < static_cast<decltype(value_)>(rhs.value_));
    }
}
template <typename TypeValue>
bool GameNumber<TypeValue>::operator==(const GameNumber<TypeValue>& rhs) const
{
    if constexpr (std::is_same<decltype(rhs.value_), decltype(this->value_)>()) {
        return (value_ == rhs.value_);
    } else {
        return (value_ == static_cast<decltype(value_)>(rhs.value_));
    }
}
template <typename TypeValue>
bool GameNumber<TypeValue>::operator>=(const GameNumber<TypeValue>& rhs) const
{
    if constexpr (std::is_same<decltype(rhs.value_), decltype(this->value_)>()) {
        return (value_ >= rhs.value_);
    } else {
        return (value_ >= static_cast<decltype(value_)>(rhs.value_));
    }
}
template <typename TypeValue>
bool GameNumber<TypeValue>::operator<=(const GameNumber<TypeValue>& rhs) const
{
    if constexpr (std::is_same<decltype(rhs.value_), decltype(this->value_)>()) {
        return (value_ <= rhs.value_);
    } else {
        return (value_ <= static_cast<decltype(value_)>(rhs.value_));
    }
}
template <typename TypeValue>
bool GameNumber<TypeValue>::operator!=(const GameNumber<TypeValue>& rhs) const
{
    if constexpr (std::is_same<decltype(rhs.value_), decltype(this->value_)>()) {
        return (value_ != rhs.value_);
    } else {
        return (value_ != static_cast<decltype(value_)>(rhs.value_));
    }
}

//=========================
template <typename TypeValue>
bool GameNumber<TypeValue>::operator>(const TypeValue& rhs) const
{
    if constexpr (std::is_same<decltype(rhs), decltype(this->value_)>()) {
        return (value_ > rhs);
    } else {
        return (value_ > static_cast<decltype(value_)>(rhs));
    }
}
template <typename TypeValue>
bool GameNumber<TypeValue>::operator<(const TypeValue& rhs) const
{
    if constexpr (std::is_same<decltype(rhs), decltype(this->value_)>()) {
        return (value_ < rhs);
    } else {
        return (value_ < static_cast<decltype(value_)>(rhs));
    }
}
template <typename TypeValue>
bool GameNumber<TypeValue>::operator==(const TypeValue& rhs) const
{
    if constexpr (std::is_same<decltype(rhs), decltype(this->value_)>()) {
        return (value_ == rhs);
    } else {
        return (value_ == static_cast<decltype(value_)>(rhs));
    }
}
template <typename TypeValue>
bool GameNumber<TypeValue>::operator>=(const TypeValue& rhs) const
{
    if constexpr (std::is_same<decltype(rhs), decltype(this->value_)>()) {
        return (value_ >= rhs);
    } else {
        return (value_ >= static_cast<decltype(value_)>(rhs));
    }
}
template <typename TypeValue>
bool GameNumber<TypeValue>::operator<=(const TypeValue& rhs) const
{
    if constexpr (std::is_same<decltype(rhs), decltype(this->value_)>()) {
        return (value_ <= rhs);
    } else {
        return (value_ <= static_cast<decltype(value_)>(rhs));
    }
}
template <typename TypeValue>
bool GameNumber<TypeValue>::operator!=(const TypeValue& rhs) const
{
    if constexpr (std::is_same<decltype(rhs), decltype(this->value_)>()) {
        return (value_ != rhs);
    } else {
        return (value_ != static_cast<decltype(value_)>(rhs));
    }
}

} // namespace score
#endif
// End of file game_number.hpp ----------------------------