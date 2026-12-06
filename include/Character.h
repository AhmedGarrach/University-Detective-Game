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

    public:
    Character(const string& n);
    ~Character();
    string getName() const;
};
#endif