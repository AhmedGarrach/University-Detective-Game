#include <SFML/Graphics.hpp>
using namespace sf;
using namespace std;
int main()
{
    RenderWindow window(
        VideoMode({1000, 700}),
        "University Detective"
    );
    RectangleShape background({1000.f, 700.f});
    background.setFillColor(Color(15, 20, 35));
    window.setFramerateLimit(60);
    RectangleShape dialogueBox({920.f, 180.f});
    dialogueBox.setPosition({40.f, 480.f});
    dialogueBox.setFillColor(Color(30, 35, 55));
    dialogueBox.setOutlineThickness(3.f);
    dialogueBox.setOutlineColor(Color(180, 40, 55));
    while (window.isOpen())
    {
        while (const auto event = window.pollEvent())
        {
            if (event->is<sf::Event::Closed>())
                window.close();
        }

        window.clear(sf::Color(15, 20, 35));

        window.display();
        window.clear();
        window.draw(background);
        window.draw(dialogueBox);
        window.display();
    }

    return 0;
}