#ifndef GAME_H
#define GAME_H

#include <SFML/Graphics.hpp>
#include "UI.h"
using namespace sf;
enum GameState
{
    MAIN_MENU,
    INVESTIGATION,
    GAME_OVER
};
class Game
{
private:
    RenderWindow window;
    UI ui;
    GameState currentState = MAIN_MENU;

public:
    Game();

    void run();
    void handleEvents();
    void update();
    void draw();
};

#endif