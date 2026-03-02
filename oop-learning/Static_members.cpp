// Static_members.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
using namespace std;
class clsA {
public :
    int var;
    static int counter;
    clsA() {
        counter++;
    }
    void print() {
        cout << "the var value : " << var << endl;
        cout << "the counter value : " << counter << endl;

    }

};
int clsA::counter = 0;
int main()
{
    clsA A1, A2, A3;
    cout << clsA::counter<<endl;
    
    A1.var = 12;
    A2.var = 52;
    A3.var = 42;
    A1.print();
    A2.print();
    A3.print();
}
