// person_project_oop.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
using namespace std;
class clsPerson {
private:

    string _ID;
    string _FirstName;
    string _LastName;
    string _FullName;
    string _Email;
    string _PhoneNumber;
public:
    clsPerson(string id, string FirstName, string LastName, string Email, string PhoneNumber) {
        _ID = id;
        _FirstName = FirstName;
        _LastName = LastName;
        _Email = Email;
        _PhoneNumber = PhoneNumber;

    }
    void printInfo() {
        cout << "info:\n\n";
        cout << "---------------------\n";
        cout << "ID         :" << _ID << endl;
        cout << "FirstName  :" << _FirstName << endl;
        cout << "LastName   :" << _LastName << endl;
        cout << "FullName   :" << getFullName() << endl;
        cout << "Email      :" << _Email << endl;
        cout << "PhoneNumber:" << _PhoneNumber << endl;
        cout << "---------------------\n";
    }
    
    string getID() {
        return _ID;
    }
    void setFirstName(string FirstName) {
        _FirstName = FirstName;
    }
    string getFirstName() {
        return _FirstName;
    }
    void setLastName(string LastName) {
        _LastName = LastName;
    }
    string getLastName() {
        return _LastName;
    }
   
    string getFullName() {
        return _FirstName +" " + _LastName;
    }
    void setEmail(string Email) {
        _Email = Email;
    }
    string getEmail() {
        return _Email;
    }
    void setPhoneNumber(string PhoneNumber) {
        _PhoneNumber = PhoneNumber;
    }
    string getPhoneNumber() {
        return _PhoneNumber;
    }
   
        void SendEmail(string sub, string body) {
            cout << "the following message sent successfully to Email : " << _Email << endl;
            cout <<"subject : " << sub << endl;
            cout << "Body : " << body << endl;
        }
        void SendSMS(string SMS) {
            cout << "the following SMS sent successfully to PhoneNumber : " << _PhoneNumber << endl;
            cout << SMS << endl;
            
        }


    
};

int main()
{
    clsPerson Person1("10", "Mohammed", "Abu-Hadhoud", "my@gmail.com", "0098387727");
    Person1.printInfo();

    Person1.SendEmail("Hi", "How are you?");
    Person1.SendSMS("How are you?");

}

