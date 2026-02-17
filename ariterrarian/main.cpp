#include <SFML/Graphics.hpp>
#include <optional>
#include <iostream>

int main()
{
    // ============================================================
    // ===================== INITIALIZATION =======================
    // ============================================================

    // Window settings (optional – for antialiasing, depth buffer etc.)
    sf::ContextSettings settings;
    settings.antiAliasingLevel = 8;

    // Create the game window
    sf::RenderWindow window(
        sf::VideoMode({ 800u, 600u }),
        "RPG Game"
    );

    // -------------------- Create Game Objects -------------------
	sf::Texture playerTexture;
    sf::Sprite playerSprite(playerTexture);
    if (playerTexture.loadFromFile("Assets/Textures/player/BODY_skeleton.png"))
    {
		std::cout << "Player texture loaded successfully!" << std::endl;
        

        int xwidth = 0;
		int yheight = 0;
        playerSprite.setTextureRect(sf::IntRect({ xwidth * 64, yheight * 64 },{ 64, 64})); // Assuming each frame is 64x64 pixels
    }
    else 
    {
		std::cout << "Failed to load player texture!" << std::endl;
    }


	
    
    // ============================================================
    // ======================== GAME LOOP =========================
    // ============================================================

    while (window.isOpen())
    {
        // ========================================================
        // ===================== EVENT SYSTEM =====================
        // ========================================================

        // Process window events
        while (const std::optional event = window.pollEvent())
        {
            // Close window when X is pressed
            if (event->is<sf::Event::Closed>())
                window.close();
        }

        // ========================================================
        // ===================== UPDATE SYSTEM ====================
        // ========================================================
        if (sf::Keyboard::isKeyPressed(sf::Keyboard::Key::D))
        {
			sf::Vector2f position = playerSprite.getPosition();
            playerSprite.setPosition(position + sf::Vector2f(0.4,0));

        }
        if (sf::Keyboard::isKeyPressed(sf::Keyboard::Key::A))
        {
            sf::Vector2f position = playerSprite.getPosition();
            playerSprite.setPosition(position + sf::Vector2f(-0.4, 0));

        }
        if (sf::Keyboard::isKeyPressed(sf::Keyboard::Key::W))
        {
            sf::Vector2f position = playerSprite.getPosition();
            playerSprite.setPosition(position + sf::Vector2f(0, -0.4));

        }
        if (sf::Keyboard::isKeyPressed(sf::Keyboard::Key::S))
        {
            sf::Vector2f position = playerSprite.getPosition();
            playerSprite.setPosition(position + sf::Vector2f(0, 0.4));

        }



        
       
        // ========================================================
        // ===================== RENDER SYSTEM ====================
        // ========================================================

        window.clear(sf::Color::Black);   // Clear screen
		window.draw(playerSprite);          // Draw player sprite
        window.display();                 // Display frame
    }

    return 0;
}
