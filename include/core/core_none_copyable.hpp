// File core_engine.hpp --------------------------------------------
#ifndef CORE_ENGINE_HPP_
#define CORE_ENGINE_HPP_

#include <SFML/Graphics.hpp>

namespace core {
class NoneCopyable {
public:
    NoneCopyable() = default;
    ~NoneCopyable() = default;
    NoneCopyable(const NoneCopyable&) = delete;
    NoneCopyable operator=(const NoneCopyable&) = delete;
    NoneCopyable(const NoneCopyable&&) = delete;
    NoneCopyable operator=(const NoneCopyable&&) = delete;
}; // class Engine

} // namespace core
#endif
// End of file core_engine.hpp -------------------------------------