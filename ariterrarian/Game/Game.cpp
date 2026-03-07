#include "Game.hpp"
#include <iostream>

Game::Game()
    : m_playerTexture(),
    m_playerSprite(m_playerTexture)   // SFML 3: sprite requires texture
{
    if (!m_playerTexture.loadFromFile("Assets/Textures/player/BODY_skeleton.png"))
    {
        std::cout << "Failed to load player texture!\n";
    }
    else
    {
        std::cout << "Player texture loaded successfully!\n";

        // Set first frame (64x64)
        m_playerSprite.setTextureRect({ {0, 0}, {64, 64} });

        // Start in center of screen
        m_playerSprite.setPosition({ 400.f, 300.f });
    }
}

void Game::update(float dt)
{
    const float speed = 200.f; // pixels per second
    sf::Vector2f movement(0.f, 0.f);

    if (sf::Keyboard::isKeyPressed(sf::Keyboard::Key::D))
        movement.x += speed * dt;

    if (sf::Keyboard::isKeyPressed(sf::Keyboard::Key::A))
        movement.x -= speed * dt;

    if (sf::Keyboard::isKeyPressed(sf::Keyboard::Key::W))
        movement.y -= speed * dt;

    if (sf::Keyboard::isKeyPressed(sf::Keyboard::Key::S))
        movement.y += speed * dt;

    m_playerSprite.move(movement);
}

void Game::render(sf::RenderWindow& window)
{
    window.draw(m_playerSprite);
}