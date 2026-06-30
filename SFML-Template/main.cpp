#include <SFML/Graphics.hpp>

int main() {
    sf::RenderWindow window(sf::VideoMode(600, 600), "Moving Square");
    window.setFramerateLimit(60); // Acts like Pygame's clock.tick(60)

    sf::RectangleShape square(sf::Vector2f(50.f, 50.f));
    square.setFillColor(sf::Color::Red);
    
    // Variables to track position
    float x = 275.f;
    float y = 275.f;
    float speed = 5.f;

    while (window.isOpen()) {
        sf::Event event;
        while (window.pollEvent(event)) {
            if (event.type == sf::Event::Closed)
                window.close();
        }

        // --- INPUT & UPDATE ---
        // sf::Keyboard checks key states in real-time (like pygame.key.get_pressed())
        if (sf::Keyboard::isKeyPressed(sf::Keyboard::A)) x -= speed;
        if (sf::Keyboard::isKeyPressed(sf::Keyboard::D)) x += speed;
        if (sf::Keyboard::isKeyPressed(sf::Keyboard::W)) y -= speed;
        if (sf::Keyboard::isKeyPressed(sf::Keyboard::S)) y += speed;
        if (sf::Keyboard::isKeyPressed(sf::Keyboard::X)) window.close();

        // Apply the new position to the square
        square.setPosition(x, y);

        // --- RENDER ---
        window.clear();
        window.draw(square);
        window.display();
    }

    return 0;
}