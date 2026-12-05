#ifndef GAME_H
#define GAME_H

#include <SFML/Graphics.hpp>
#include "UI.h"
using namespace sf;
class Game
{
private:
    RenderWindow window;
    UI ui;

public:
    Game();

    void run();
    void handleEvents();
    void update();
    void draw();
};

#endif