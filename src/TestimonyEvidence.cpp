#include "TestimonyEvidence.h"

using namespace std;

TestimonyEvidence::TestimonyEvidence(int id,const string& name,const string& description): Evidence(id, name, description){}
string TestimonyEvidence::getCategory() const
{
    return "Testimonial";
}