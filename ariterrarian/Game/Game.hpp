#pragma once
#include <SFML/Graphics.hpp>

class Game
{
public:
    Game();

    void update(float dt);
    void render(sf::RenderWindow& window);

private:
    sf::Texture m_playerTexture;
    sf::Sprite  m_playerSprite; // will be initialized in constructor
};