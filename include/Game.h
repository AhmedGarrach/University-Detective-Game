#ifndef GAME_H
#define GAME_H

#include <SFML/Graphics.hpp>
#include "UI.h"
#include "Character.h"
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
    Character student1;
    Character student2;
    Character student3;
    Character* currentCharacter = nullptr;
    int currentline = 0;
    int currentStudent = 0;
int currentLine = 0;
public:
    Game();

    void run();
    void handleEvents();
    void update();
    void draw();
    void showCurrentDialogue();
    void advanceDialogue();
};

#endif