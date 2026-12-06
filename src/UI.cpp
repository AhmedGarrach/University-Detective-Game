#include "UI.h"
#include <iostream>
using namespace sf;
using namespace std;
UI::UI():bgtexture("assets/bg1.png"),bg(bgtexture),font("assets/MatchaSquishy.otf"),titleText(font,"UNIVERSITY DETECTIVE",75),
startText(font,"START INVESTIGATION",25),exitText(font,"EXIT GAME",25),
nt(font,"",28),dt(font, "",28),characterTexture(),characterSprite(characterTexture)
,introTexture("assets/bg2.png"),introBackground(introTexture)
{
    start.setSize({350.f, 65.f});
    start.setPosition({325.f, 400.f});
    start.setFillColor(Color(96, 192, 255));
    exit.setSize({350.f, 65.f});
    exit.setPosition({325.f, 490.f});
    exit.setFillColor(Color(96, 192, 255));
    titleText.setPosition({60.f, 170.f});
    titleText.setFillColor(Color::Black);
    startText.setPosition({365.f, 417.f});
    exitText.setPosition({430.f, 507.f});    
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
}
void UI::nextDialogue()
{
    if(ligne < dialogue.size()-1)
    {
        ligne++;
        dt.setString(dialogue[ligne]);
    }
}
void UI::drawMenu(RenderWindow& window)
{
    window.draw(bg);
    window.draw(start);
    window.draw(exit);
    window.draw(titleText);
    window.draw(startText);
    window.draw(exitText);
}
void UI::drawIntro(RenderWindow& window)
{
    window.draw(introBackground);
    window.draw(characterSprite);
    window.draw(bd);
    window.draw(nt);
    window.draw(dt);
}
void UI::drawDiscussion(RenderWindow& window)
{
    window.draw(bg);
    window.draw(characterSprite);
    window.draw(bd);
    window.draw(nt);
    window.draw(dt);
}
int UI::handleClick(Vector2f mousePosition)
{
    if (start.getGlobalBounds().contains(mousePosition))
        return 1;

    if (exit.getGlobalBounds().contains(mousePosition))
        return 2;

    return 0;
}
void UI::setDialogue(const string& speaker,const string& line)
{
    nt.setString(speaker);
    dt.setString(line);
}
void UI::setCharacterSprite(const std::string& characterName, Expression expression)
{
    string expressionName;
    switch (expression)
    {
        case Expression::None:
        return;
        case Expression::Happy:
            expressionName = "Happy";
            break;

        case Expression::Angry:
            expressionName = "Angry";
            break;

        case Expression::Sad:
            expressionName = "Sad";
            break;
    }
    string path = "assets/characters/" + characterName + "/"+ expressionName +".png";
    if (!characterTexture.loadFromFile(path))
    {
        cout << "TEXTURE FAILED!" << endl;
        return;
    }
    characterSprite.setTexture(characterTexture, true);
    if (characterName == "Karim")
{
    characterSprite.setPosition({350.f, 50.f});
    characterSprite.setScale({0.5f, 0.5f});
}
else if (characterName == "Nour")
{
    characterSprite.setPosition({360.f, 60.f});
    characterSprite.setScale({0.46f, 0.46f});
}else if (characterName == "Malek")
{
    characterSprite.setPosition({360.f, 50.f});
    characterSprite.setScale({0.5f, 0.5f});
}
}