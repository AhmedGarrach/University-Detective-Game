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
    }
    
}

void Game::update()
{
}

void Game::draw()
{
    window.clear();

    ui.draw(window);

    window.display();
}