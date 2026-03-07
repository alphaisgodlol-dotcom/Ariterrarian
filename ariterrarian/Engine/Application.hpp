#pragma once
#include <SFML/Graphics.hpp>
#include "GameLoop.hpp"
#include "../Game/Game.hpp"

class Application
{
public:
    Application();
    void run();

private:
    sf::RenderWindow m_window;
    GameLoop m_gameLoop;
    Game m_game;
};