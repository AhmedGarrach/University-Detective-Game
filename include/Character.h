#ifndef CHARACTER_H
#define CHARACTER_H

#include <string>
#include <vector>
using namespace std;
enum class Expression
{
    None,
    Happy,
    Angry,
    Sad
};
class Character
{
    private:
    string name;
    vector<string> dialogue;
    vector<Expression> expressions;
    public:
    Character(const string& n,const vector<string>& d,const vector<Expression>& e);
    ~Character();
    string getName() const;
    string getDialogue(int index) const;
    int getDialogueCount() const;
    Expression getExpression(int index) const;
};
#endif