#include <SFML/Graphics.hpp>
#include <iostream>
#include <cmath>

// gravity source class
class Source {
    sf::Vector2f pos;
    float gravityStrength;

    // creating sun
    sf::CircleShape sun;

    public:
    Source(float pos_x, float pos_y, float strength)
    {
        pos.x = pos_x;
        pos.y = pos_y;
        gravityStrength = strength;

        sun.setPosition(pos);
        sun.setFillColor(sf::Color::White);
        sun.setRadius(20);          // bumped up from 4 so it's actually visible
    }

    // to render sun
    void render(sf::RenderWindow& win)
    {
        sun.setPosition(pos);
        win.draw(sun);
    }

    // to get position of sun
    sf::Vector2f getPos() const
    {
        return pos;
    }

    // returns strength
    float getStrength() const
    {
        return gravityStrength;
    }
};

// particle class
class particles {
    sf::Vector2f pos;
    sf::Vector2f velocity;

    // creating particle
    sf::CircleShape par;

    public:
    particles(float pos_x, float pos_y, float vel_x, float vel_y,sf::Color colour)
    {
        velocity.x = vel_x;
        velocity.y = vel_y;
        pos.x = pos_x;
        pos.y = pos_y;
        
        par.setPosition(pos);
        par.setFillColor(colour);
        par.setRadius(10);          // bumped up from 4 so it's actually visible
    }

    // to render particle
    void render(sf::RenderWindow& win)
    {
        par.setPosition(pos);       // FIX: sync the shape to the current pos every frame
        win.draw(par);
    }

    void physics(const Source& p)
    {
        // calculating distance of particle relative to the sun
        float d_x = p.getPos().x - pos.x;
        float d_y = p.getPos().y - pos.y;

        float d = sqrt(d_x * d_x + d_y * d_y);

        // creating normalized distance vectors
        float inverse_d = 1.0 / d;
        float normal_x = d_x * inverse_d;
        float normal_y = d_y * inverse_d;

        // kepler's law g = 1/x^2
        float dropoff = inverse_d * inverse_d;

        // creating acceleration due to gravity vector
        float acc_x = normal_x * p.getStrength() * dropoff;
        float acc_y = normal_y * p.getStrength() * dropoff;

        velocity.x += acc_x;
        velocity.y += acc_y;

        pos.x += velocity.x;
        pos.y += velocity.y;
    }
};

int main() {

    sf::RenderWindow window(sf::VideoMode(1600, 1000, 16), "Space");
    window.setFramerateLimit(60);

    Source sun1(800, 500, 7000);
    particles particle1(600, 700, 4, 0, sf::Color::Red);
    particles particle2(800,700,4,0, sf::Color:: White);

    while (window.isOpen())
    {
        sf::Event event;
        while (window.pollEvent(event))
        {
            if (event.type == sf::Event::Closed)
                window.close();

            if (event.type == sf::Event::KeyPressed && event.key.code == sf::Keyboard::Escape)
                window.close();
        }

        particle1.physics(sun1);    // FIX: this was never being called, so pos never updated
particle2.physics(sun1);
        window.clear();
        sun1.render(window);
        particle1.render(window);
        particle2.render(window);
        window.display();
    }
    return 0;
}