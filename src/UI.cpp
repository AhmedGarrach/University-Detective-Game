#include "UI.h"

using namespace sf;
UI::UI():bgtexture("assets/bg1.png"),bg(bgtexture),font("assets/MatchaSquishy.otf"),nt(font,"Character 1",28),dt(font, "Hello World!",28)
{
        bg.setScale({1000.f / bgtexture.getSize().x,700.f / bgtexture.getSize().y});
        bd.setSize({920.f, 180.f});
        bd.setPosition({40.f, 480.f});
        bd.setFillColor(Color(255, 221, 148));
        bd.setOutlineThickness(3.f);
        bd.setOutlineColor(Color(96, 192, 255));
        nt.setPosition({70.f, 500.f});
        nt.setFillColor(Color::Blue);
        dt.setPosition({70.f, 550.f});
        dt.setFillColor(Color::Black);
        dialogue = {
    "Someone has stolen the examination papers...",
    "The teacher claims the office was locked.",
    "Three students were seen near the office.",
    "Your investigation starts now."
};
dt.setString(dialogue[ligne]);
}
void UI::nextDialogue()
{
    if(ligne < dialogue.size()-1)
    {
        ligne++;
        dt.setString(dialogue[ligne]);
    }
}
void UI::draw(RenderWindow& window)
{
    window.draw(bg);
    window.draw(bd);
    window.draw(nt);
    window.draw(dt);
}