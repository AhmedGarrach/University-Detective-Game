#pragma once
#include <string>
#include "Character.h"
struct DialogueLine
{
    Character* speaker;
    std::string text;
    Expression expression;
};