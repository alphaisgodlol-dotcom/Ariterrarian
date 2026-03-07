#pragma once
#include <SFML/Graphics.hpp>

class Game;

class GameLoop
{
public:
    void run(sf::RenderWindow& window, Game& game);

private:
    const float m_fixedDelta = 1.f / 60.f;
};