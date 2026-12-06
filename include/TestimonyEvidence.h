
#include "Evidence.h"
using namespace std;
class TestimonyEvidence : public Evidence
{
public:
    TestimonyEvidence(int id, const string& name,const string& description);

    std::string getCategory() const override;
};