#include <SFML/Graphics.hpp>
#include <iostream>

int main() {
    // SFML 3.0 uses the sf::VideoMode({width, height}) syntax
    sf::RenderWindow window(sf::VideoMode({800, 600}), "My Custom Engine");

    // Create a player representation
    sf::CircleShape player(40.f);
    player.setFillColor(sf::Color::Cyan);
    player.setOrigin({40.f, 40.f}); // Set origin to center
    player.setPosition({400.f, 300.f});

    // The Game Loop
    while (window.isOpen()) {
        // 1. Process Events (Input/System)
        while (const std::optional event = window.pollEvent()) {
            if (event->is<sf::Event::Closed>()) {
                window.close();
            }
        }

        // 2. Update Logic (Movement)
        float speed = 0.2f;
        if (sf::Keyboard::isKeyPressed(sf::Keyboard::Key::W)) player.move({0, -speed});
        if (sf::Keyboard::isKeyPressed(sf::Keyboard::Key::S)) player.move({0, speed});
        if (sf::Keyboard::isKeyPressed(sf::Keyboard::Key::A)) player.move({-speed, 0});
        if (sf::Keyboard::isKeyPressed(sf::Keyboard::Key::D)) player.move({speed, 0});

        // 3. Rendering (Drawing)
        window.clear(sf::Color(30, 30, 30)); // Dark grey background
        window.draw(player);
        window.display();
    }

    return 0;
}