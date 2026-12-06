#ifndef CHARACTER_H
#define CHARACTER_H

#include <string>
#include <vector>
using namespace std;

class Character
{
    private:
    string name;
    vector<string> dialogue;
    public:
    Character(const string& n,
              const vector<string>& d);

    ~Character();

    string getName() const;
    string getDialogue(int index) const;
    int getDialogueCount() const;
};