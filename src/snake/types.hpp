// File types.hpp --------------------------------
#ifndef SNAKE_TYPES_HPP_
#define SNAKE_TYPES_HPP_

#include <string>

namespace snake {
struct Assets {
    inline static const std::string HEAD = "HEAD";
    inline static const std::string BODY = "BODY";
    inline static const std::string FOOD = "FOOD";
    inline static const std::string FIELD = "FIELD";
    inline static const std::string BIG_SNAKE = "BIG_SNAKE";
};

struct Fonts {
    inline static const std::string DEFAULT = "DEFAULT";
};

using AssetsPairList = std::initializer_list<std::pair<std::string, std::string>>;

} // namespace snake
#endif // !SNAKE_TYPE_HPP_
// End of file types.hpp -------------------------