#include "PhysicalEvidence.h"

using namespace std;

PhysicalEvidence::PhysicalEvidence(int id,const string& name,const string& description):Evidence(id, name, description)
{
}
string PhysicalEvidence::getCategory() const
{
    return "Physical";
}