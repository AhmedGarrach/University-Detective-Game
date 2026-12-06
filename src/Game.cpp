#include "Game.h"

using namespace sf;
using namespace std;

Game::Game()
    : window(VideoMode({1000, 700}), "University Detective"),student1("Alex",{"Hi","I left the library at 8"}),student2("Maria",{"Hi","I was at the library till 9pm"})
    ,student3("Sam",{"Hi","I didn't come today"})
{
    window.setFramerateLimit(60);
}

void Game::run()
{
    while (window.isOpen())
    {
        handleEvents();
        update();
        draw();
    }
}

void Game::handleEvents()
{
    while (const auto event = window.pollEvent())
    {
        if (event->is<Event::Closed>())
            window.close();
            if (event->is<Event::KeyPressed>())
{
    if (event->getIf<Event::KeyPressed>()->code == Keyboard::Key::Space)
    {
        if (currentState == INVESTIGATION)
        {
            advanceDialogue();
        }
    }
}
if (event->is<Event::MouseButtonPressed>())
{
    auto mouse = event->getIf<Event::MouseButtonPressed>();

    if (mouse->button == Mouse::Button::Left)
    {
        Vector2i pixelPosition = Mouse::getPosition(window);

        Vector2f worldPosition =
            window.mapPixelToCoords(pixelPosition);

        int result = ui.handleClick(worldPosition);

        if (result == 2)
            window.close();

        if (result == 1)
            currentState = INVESTIGATION;
            currentState = INVESTIGATION;
            currentCharacter = &student1;
            currentline=0;
            showCurrentDialogue();
    }

}
}
}    

void Game::update()
{
}

void Game::draw()
{
    window.clear();

    switch (currentState)
    {
        case MAIN_MENU:
            ui.drawMenu(window);
            break;

        case INVESTIGATION:
            ui.drawInv(window);
            break;

        case GAME_OVER:
            break;
    }

    window.display();
}
void Game::advanceDialogue()
{
    if (currentLine + 1 < currentCharacter->getDialogueCount())
    {
        currentLine++;
    }
    else
    {
        if (currentStudent == 0)
        {
            currentStudent = 1;
            currentCharacter = &student2;
        }
        else if (currentStudent == 1)
        {
            currentStudent = 2;
            currentCharacter = &student3;
        }
        else
        {
            return; 
        }
        currentLine = 0;
    }

    showCurrentDialogue();
}
void Game::showCurrentDialogue()
{
    if (currentCharacter != nullptr)
    {
        ui.setDialogue(
            currentCharacter->getName(),
            currentCharacter->getDialogue(currentLine)
        );
    }
}