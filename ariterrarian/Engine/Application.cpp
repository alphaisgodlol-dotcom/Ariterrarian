#include "Application.hpp"

Application::Application()
    : m_window(sf::VideoMode({ 800u, 600u }), "ariterrarian"),
    m_game()
{
    m_window.setFramerateLimit(120);
}

void Application::run()
{
    m_gameLoop.run(m_window, m_game);
}