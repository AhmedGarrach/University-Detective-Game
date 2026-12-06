#ifndef GAME_H
#define GAME_H

#include <SFML/Graphics.hpp>
#include "UI.h"
#include "Character.h"
#include "DialogueLine.h"
using namespace sf;
enum GameState
{
    MAIN_MENU,
    INTRODUCTION,
    GROUP_DISCUSSION,
    INVESTIGATION,
    INVESTIGATION_MENU,
    GAME_OVER
};
class Game
{
private:
    RenderWindow window;
    UI ui;
    GameState currentState = MAIN_MENU;
    Character student0;
    Character student1;
    Character student2;
    Character student3;
    Character* currentCharacter = nullptr;
    int currentLine = 0;
    int currentStudent = 0;
    vector<DialogueLine> discussion;
    int discussionLine = 0;
    void showCurrentDialogue();
    void showDiscussionLine();
    void advanceDialogue();
    void advanceDiscussion();
    void handleEvents();
    void update();
    void draw();
public:
    Game();
    void run();
};
#endif