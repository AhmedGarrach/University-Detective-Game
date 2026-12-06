#include "Character.h"
using namespace std;
Character::Character(const string& n,const vector<string>& d,const vector<Expression> &e): name(n), dialogue(d), expressions(e)
{}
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
Expression Character::getExpression(int index) const
{
    return expressions[index];
}