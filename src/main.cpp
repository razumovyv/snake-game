#include <iostream>
#include <memory>

#include <core/engine.hpp>

#include "snake/game.hpp"

int main()
{
    snake::AssetsPairList textures {
        { snake::Assets::HEAD, "assets/images/head.png" },
        { snake::Assets::BODY, "assets/images/snake.png" },
        { snake::Assets::FOOD, "assets/images/apple.png" },
        { snake::Assets::FIELD, "assets/images/field.png" },
        { snake::Assets::BIG_SNAKE, "assets/images/snake2.png" }
    };
    snake::AssetsPairList fonts {
        { snake::Fonts::DEFAULT, "assets/fonts/SonicMovieLogoFont.ttf" }
    };

    core::Engine& box = core::Engine::create(
        std::make_shared<snake::Game>(1024u, 768u, L"Змейка", textures, fonts));
    box.play();
    return 0;
}