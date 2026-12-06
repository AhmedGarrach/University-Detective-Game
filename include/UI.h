
#ifndef UI_H
#define UI_H
#include <vector>
#include <string>
#include <SFML/Graphics.hpp>
#include "Character.h"
using namespace sf;
using namespace std;
class UI
{
private:
    Texture bgtexture;
    Sprite bg; // back ground
    RectangleShape bd; // box de dialogue
    Font font;
    //pour menu
    RectangleShape start;
    RectangleShape exit;
    Text titleText;
    Text startText;
    Text exitText;
    //pour game
    Text nt;//nt = nom texte
    Text dt;//dt = dialogue texte
    vector<string> dialogue;
    int ligne=0;
    Texture characterTexture;
    Sprite characterSprite;
    Texture introTexture;
    Sprite introBackground;
public:
    UI();
    void nextDialogue();
    void drawMenu(RenderWindow& window);
    void drawIntro(RenderWindow& window);
    void drawDiscussion(RenderWindow& window);
    int handleClick(Vector2f mousePosition);
    void setDialogue(const string& speaker,const string& line);
    void setCharacterSprite(const std::string& characterName,Expression expression);
};

#endif
