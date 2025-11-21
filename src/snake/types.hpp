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
};

struct Fonts {
    inline static const std::string DEFAULT = "DEFAULT";
};

enum class Entities {
    FIELD = 0,
    HEAD = 10,
    BODY = 11,
    FOOD = 20
};
} // namespace snake
#endif // !SNAKE_TYPE_HPP_
// End of file types.hpp -------------------------