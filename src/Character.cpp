#include "Character.h"
using namespace std;
Character::Character(const string& n): name(n){}
Character::~Character()
{
}
string Character::getName() const
{
    return name;
}
