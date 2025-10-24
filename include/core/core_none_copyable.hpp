// File core_none_copyable.hpp --------------------------------------------
#ifndef CORE_NONECOPYABLE_HPP_
#define CORE_NONECOPYABLE_HPP_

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
#endif //! CORE_NONECOPYABLE_HPP_
// End of file core_none_copyable.hpp -------------------------------------