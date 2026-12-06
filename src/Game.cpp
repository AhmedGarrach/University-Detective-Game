#include "Game.h"

using namespace sf;
using namespace std;
Game::Game()
: window(VideoMode({1000, 700}), "University Detective")
,student0("Me")
,student1("Karim")
,student2("Nour")
,student3("Malek")
{
    window.setFramerateLimit(60);
discussion =
    {
        // INTRODUCTION
        {&student0, "Recently, somebody broke into the teacher's office.", Expression::None},
        {&student0, "And took the exam papers.", Expression::None},
        {&student0, "Since I'm the worst at that subject,", Expression::None},
        {&student0, "Everyone thinks its me!", Expression::None},
                // GROUP DISCUSSION
        {&student0, "I have to prove to everyone that it was someone else!", Expression::None},
        {&student1, "Hey look it's the exam thief!", Expression::Happy},
        {&student0, "Hey! nothing proves that i did it", Expression::None},
        {&student1, "You have the lowest grade!", Expression::Angry},
        {&student1, "Who else here has a motive", Expression::Angry},
        {&student2, "Hey stop! we need to be logical here", Expression::Angry},
        {&student2, "Let's try to look at the facts", Expression::Happy},
        {&student0, "Yeah can you fill me in", Expression::None},
        {&student3, "The tests were stolen sometime around 7pm yesterday", Expression::Angry},
        {&student2, "The teacher's office was broken into", Expression::Sad},
        {&student3, "The window was broken", Expression::Sad},
        {&student1, "Even the cameras weren't working so-", Expression::Happy},
        {&student1, "IT CAN ONLY BE YOU", Expression::Angry}
    };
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
        {
            window.close();
        }

        else if (event->is<Event::KeyPressed>())
        {
            auto key = event->getIf<Event::KeyPressed>();

            if (key->code == Keyboard::Key::Space)
            {
                if (currentState == INTRODUCTION ||
                    currentState == GROUP_DISCUSSION ||
                    currentState == INVESTIGATION)
                {
                    advanceDialogue();
                }
            }
        }

        else if (event->is<Event::MouseButtonPressed>())
        {
            auto mouse = event->getIf<Event::MouseButtonPressed>();

            if (mouse->button == Mouse::Button::Left &&
                currentState == MAIN_MENU)
            {
                Vector2i pixelPosition = Mouse::getPosition(window);

                Vector2f worldPosition =
                    window.mapPixelToCoords(pixelPosition);

                int result = ui.handleClick(worldPosition);

                if (result == 2)
                {
                    window.close();
                }

                else if (result == 1)
                {
                    currentState = INTRODUCTION;
                    currentLine = 0;

                    showCurrentDialogue();
                }
            }
        }
}
}
void Game::update()
{
}

void Game::draw()
{
    switch (currentState)
    {
        case MAIN_MENU:
            ui.drawMenu(window);
            break;

        case INTRODUCTION:
            ui.drawIntro(window);
            break;

        case GROUP_DISCUSSION:
            ui.drawDiscussion(window);
            break;

        case GAME_OVER:
            break;
    }

    window.display();
}
void Game::showCurrentDialogue()
{
    if (currentLine >= 0 &&
        currentLine < static_cast<int>(discussion.size()))
    {
        DialogueLine& line = discussion[currentLine];

        ui.setDialogue(
            line.speaker->getName(),
            line.text
        );

        ui.setCharacterSprite(
            line.speaker->getName(),
            line.expression
        );
    }
}

void Game::advanceDialogue()
{
    if (currentState == INTRODUCTION)
    {
        if (currentLine < 3)
        {
            currentLine++;
        }
        else
        {
            currentState = GROUP_DISCUSSION;
            currentLine = 4;
        }
    }

    else if (currentState == GROUP_DISCUSSION)
    {
        if (currentLine < 18)
        {
            currentLine++;
        }
        else
        {
            currentState = INVESTIGATION_MENU;
            return;
        }
    }

    else if (currentState == INVESTIGATION)
    {
        return;
    }

    showCurrentDialogue();
}