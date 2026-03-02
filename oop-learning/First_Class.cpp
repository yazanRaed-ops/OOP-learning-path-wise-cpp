
#include <iostream>
using namespace std;
class clsPerson {
private: 
    int x;
public :
    string FirstName;
    string LastName;

    string FullName() {
        return FirstName + " " + LastName;
    }
};
int main()
{
    clsPerson person1;
    person1.FirstName = "yazan";
    person1.LastName = "Alsyouri";

    cout << person1.FullName()<<endl;
    
    
}
