
#ifndef UI_H
#define UI_H

#include <SFML/Graphics.hpp>
using namespace sf;
class UI
{
private:
    RectangleShape bg;
    RectangleShape boxdialogue;

public:
    UI();

    void draw(RenderWindow& window);
};

#endif
