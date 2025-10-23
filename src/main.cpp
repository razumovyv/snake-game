#include <core/core_engine.hpp>

int main()
{
    core::Engine& box = core::Engine::Create(800u, 600u, "Hello", false);
    return 0;
}