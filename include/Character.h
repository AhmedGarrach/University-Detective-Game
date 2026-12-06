#ifndef CHARACTER_H
#define CHARACTER_H

#include <string>
#include <vector>
using namespace std;
enum class Expression
{
    Happy,
    Angry,
    Sad
};
class Character
{
    private:
    string name;
    vector<string> dialogue;
    Expression currentexpression;
    public:
    Character(const string& n,
              const vector<string>& d);

    ~Character();

    string getName() const;
    string getDialogue(int index) const;
    int getDialogueCount() const;
    void setExpression(Expression expression);
    Expression getExpression() const;
};
#endif