#include "Game.h"

using namespace sf;

Game::Game()
    : window(VideoMode({1000, 700}), "University Detective")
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
        ui.nextDialogue();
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