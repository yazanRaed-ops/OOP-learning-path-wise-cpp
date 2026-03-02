// polymorphizem.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
using namespace std;
class clsMobile {
public :
    virtual void Dial(string PhoneNumber) = 0;
    virtual void SendSMS(string Message, string PhoneNumber) = 0;
    virtual void TakePicture()=0;
};
class clsiPhone : public clsMobile {
public:
    void Dial(string PhoneNumber) {
    };

    void SendSMS(string Message, string PhoneNumber) {

    };
    void TakePicture() {

    };
    void MyOwnMessage() {
        cout << "this is my own massage " << endl;
    };

};
class clsPC : public clsMobile {
public: 
    void Dial(string PhoneNumber) {

    };

    void SendSMS(string Message, string PhoneNumber) {

    };
    void TakePicture() {

    };
};

int main()
{
    clsiPhone phone1;
    clsPC PC1;
    phone1.Dial("dfsdfsdf");

}

