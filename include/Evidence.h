#include <string>
using namespace std;
class Evidence
{
private:
    int id;
    string name;
    string description;
public:
    Evidence(int id, const std::string& name,const std::string& description);
    Evidence(const Evidence& other);
    virtual ~Evidence();
    int getId() const;
    string getName() const;
    string getDescription() const;
    void setName(const std::string& name);
    void setDescription(const std::string& description);
    virtual string getCategory() const;
    bool operator==(const Evidence& other) const;
};