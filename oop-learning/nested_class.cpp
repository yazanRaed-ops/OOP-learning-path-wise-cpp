#include <iostream>
using namespace std;

class clsPerson {
private:
    string _FullName;

    // Inner class for address
    class clsAddress {
    private:
        string _AddressLine1;
        string _AddressLine2;
        string _City;
        string _Country;

    public:
        clsAddress(string AddressLine1, string AddressLine2, string City, string Country)
        {
            _AddressLine1 = AddressLine1;
            _AddressLine2 = AddressLine2;
            _City = City;
            _Country = Country;
        }


        // Setters (void since they don’t return anything)
        void setAddressLine1(string AddressLine1) { _AddressLine1 = AddressLine1; }
        void setAddressLine2(string AddressLine2) { _AddressLine2 = AddressLine2; }
        void setCity(string City) { _City = City; }
        void setCountry(string Country) { _Country = Country; }

        // Getters
        string AddressLine1() const { return _AddressLine1; }
        string AddressLine2() const { return _AddressLine2; }
        string City() const { return _City; }
        string Country() const { return _Country; }

        void Print() const {
            cout << "\nAddress:\n";
            cout << _AddressLine1 << endl;
            cout << _AddressLine2 << endl;
            cout << _City << endl;
            cout << _Country << endl;
        }
    };

public:
    // Composition (Person has an Address)
    clsAddress Address;

    // Constructor using initializer list
    clsPerson(string FullName, string AddressLine1, string AddressLine2, string City, string Country)
        : _FullName(FullName),
        Address(AddressLine1, AddressLine2, City, Country)
    {
    }

    void setFullName(string FullName) { _FullName = FullName; }
    string FullName() const { return _FullName; }
};

int main() {
    clsPerson Person1(
        "Mohammed Abu-Hadhoud",
        "Building 10",
        "Queen Rania Street",
        "Amman",
        "Jordan"
    );

    cout << "Full Name: " << Person1.FullName() << endl;
    Person1.Address.Print();

    system("pause>0");
    return 0;
}
