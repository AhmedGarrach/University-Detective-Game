#include "Character.h"
using namespace std;
Character::Character(const string& n,const vector<string>& d): name(n), dialogue(d),currentexpression(Expression::Happy){}

Character::~Character()
{
}
string Character::getName() const
{
    return name;
}

string Character::getDialogue(int index) const
{
    if (index >= 0 && index < static_cast<int>(dialogue.size()))
        return dialogue[index];

    return "";
}

int Character::getDialogueCount() const
{
    return static_cast<int>(dialogue.size());
}
void Character::setExpression(Expression expression)
{
    currentexpression = expression;
}

Expression Character::getExpression() const
{
    return currentexpression;
}