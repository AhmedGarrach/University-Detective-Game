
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
    Text nt;//nt = nom texte
    Text dt;//dt = dialogue texte
    vector<string> dialogue;
    int ligne=0;
public:
    UI();
    void nextDialogue();
    void draw(RenderWindow& window);
};

#endif
