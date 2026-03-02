// structure_inside_class.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
using namespace std;
class clsPerson {
    struct stAddress {
        string AddressLine1;
        string AddressLine2;
        string City;
        string Country;
    };
public :
    string PersonName;
    stAddress adress;
    void printAddress() {
        cout << adress.AddressLine1 << endl;
        cout << adress.AddressLine2<< endl;
        cout << adress.City << endl;
        cout << adress.Country << endl;
    }
    clsPerson() {
        PersonName = "yazan";
        adress.AddressLine1 = "shafa badran";
        adress.AddressLine2 = "mohammed abo hedar street";
        adress.City = "Amman";
        adress.Country = "Jordan";
    }

};
int main()
{
    clsPerson person;
    person.printAddress();
    person.adress.AddressLine1 = "yazan raed";
    person.printAddress();
}

