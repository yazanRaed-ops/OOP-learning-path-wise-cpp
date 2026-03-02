#include <iostream>
using namespace std;

class clsPerson {
    // Structure defined inside the class
    class stAddress {
    public:
        string AddressLine1;
        string AddressLine2;
        string City;
        string Country;

        void PrintAddress() {
            cout << "\nAddress:\n";
            cout << AddressLine1 << endl;
            cout << AddressLine2 << endl;
            cout << City << endl;
            cout << Country << endl;
        }
    };

public:
    string FullName;
    stAddress Address;

    clsPerson() {
        FullName = "Mohammed Abu-Hadhoud";
        Address.AddressLine1 = "Building 10";
        Address.AddressLine2 = "Queen Rania Street";
        Address.City = "Amman";
        Address.Country = "Jordan";
    }

   
};

int main() {
    clsPerson Person1;
    Person1.Address.PrintAddress();

    system("pause>0");
    return 0;
}
