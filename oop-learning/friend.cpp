// friend.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
using namespace std;
class A {
private:
    int noAccess = 12;
public :
    int Access = 1243;
    A() {
        noAccess = 243;
        Access = 123;
    }
    friend class B;
};
class B {
public: 
    void display(A a) {

        cout << "the value of Access is " << a.Access << endl;
        cout << "the value of Access is " << a.noAccess << endl;
     }
};
int main()
{
    B b;
    A a;
    b.display(a);
}

