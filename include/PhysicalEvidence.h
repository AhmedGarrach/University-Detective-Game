#include "Evidence.h"
using namespace std;
class PhysicalEvidence : public Evidence
{
public:
    PhysicalEvidence(int id, const string& name,const string& description);
    std::string getCategory() const override;
};