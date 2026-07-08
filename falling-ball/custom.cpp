#include <SFML/Graphics.hpp>
#include <iostream>
 int main()
 {
   sf::Vector2f velocity(3,0);
   float gravity= 980;
   sf:: Clock deltaTime;
  
   sf:: CircleShape rect;
   sf:: Vector2f rectanglePosition(600,200);
   rect.setPosition(rectanglePosition); 
   rect.setRadius(100);


    sf::RenderWindow window(sf::VideoMode(1280,720,16), "WorkSpace");
    window.setFramerateLimit(60);

    while(window.isOpen())
{
    sf::Event event;
    while(window.pollEvent(event))
    {
        if(event.type == sf::Event::Closed)
            window.close();

        if (event.type == sf::Event::KeyPressed && event.key.code == sf::Keyboard::Escape)
            window.close();
    }

    float dt = deltaTime.restart().asSeconds();
    sf::Vector2f currentPos = rect.getPosition();

    velocity.y += gravity * dt;
    currentPos = currentPos + (velocity * dt);

    float damping = 0.8f;

    // x-axis bounds
    if(currentPos.x > 1280 - rect.getRadius()) {
        currentPos.x = 1280 - rect.getRadius();
        velocity.x *= -damping;
    }
    if(currentPos.x < rect.getRadius()) {
        currentPos.x = rect.getRadius();
        velocity.x *= -damping;
    }

    // y-axis bounds
    if(currentPos.y > 720 - rect.getRadius()) {
        currentPos.y = 720 - rect.getRadius();
        velocity.y *= -damping;
    }
    if(currentPos.y < rect.getRadius()) {
        currentPos.y = rect.getRadius();
        velocity.y *= -damping;
    }

    rect.setPosition(currentPos);   // apply the corrected position LAST

    window.clear();
    window.draw(rect);
    window.display();
}
    return 0;
 }
