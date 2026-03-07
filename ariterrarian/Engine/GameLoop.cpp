#include "GameLoop.hpp"
#include "../Game/Game.hpp"

void GameLoop::run(sf::RenderWindow& window, Game& game)
{
    sf::Clock clock;
    float accumulator = 0.f;

    while (window.isOpen())
    {
        float frameTime = clock.restart().asSeconds();
        accumulator += frameTime;

        // Events
        while (const std::optional event = window.pollEvent())
        {
            if (event->is<sf::Event::Closed>())
                window.close();
        }

        // Fixed simulation
        while (accumulator >= m_fixedDelta)
        {
            game.update(m_fixedDelta);
            accumulator -= m_fixedDelta;
        }

        window.clear(sf::Color::Black);
        game.render(window);
        window.display();
    }
}