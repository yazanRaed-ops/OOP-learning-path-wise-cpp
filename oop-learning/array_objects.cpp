// ProgrammingAdvices.com © Copyright 2022
// Objects with Parameterized Constructor and Array
// ProgrammingAdvices.com // Mohammed Abu-Hadhoud

#include <iostream>
#include <vector>
using namespace std;

class clsA {
public:
    // Parameterized Constructor
    clsA(int value) {
        x = value;
    }

    int x;

    void Print() {
        cout << "The value of x = " << x << endl;
    }
};


int main() {
    //this is called temprorey unnamed objects
    // Initializing 3 array objects using parameterized constructor calls
    clsA obj[] = { clsA(10), clsA(20), clsA(30) };

    // Using the Print method for each of the three elements
    for (int i = 0; i < 3; i++) {
        obj[i].Print();
    }

    return 0;
    system("pause>0");
}
