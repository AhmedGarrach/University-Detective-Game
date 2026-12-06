#include "Evidence.h"

using namespace std;

Evidence::Evidence(int id, const string& name,const string& description): id(id), name(name), description(description)
{
}

Evidence::Evidence(const Evidence& other): id(other.id),name(other.name),description(other.description)
{
}

Evidence::~Evidence()
{
}

int Evidence::getId() const
{
    return id;
}

string Evidence::getName() const
{
    return name;
}

string Evidence::getDescription() const
{
    return description;
}

void Evidence::setName(const string& name)
{
    this->name = name;
}

void Evidence::setDescription(const string& description)
{
    this->description = description;
}

string Evidence::getCategory() const
{
    return "General";
}

bool Evidence::operator==(const Evidence& other) const
{
    return id == other.id;
}