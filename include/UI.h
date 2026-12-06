
#ifndef UI_H
#define UI_H
#include <vector>
#include <string>
#include <SFML/Graphics.hpp>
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
public:
    UI();
    void nextDialogue();
    void drawMenu(RenderWindow& window);
    void drawInv(RenderWindow& window);
    int handleClick(Vector2f mousePosition);
    void setDialogue(const string& speaker,const string& line);
};

#endif
