#include <iostream>
using namespace std;

class clsPerson {
public:
    string FullName;

    // Constructor
    clsPerson() {
        FullName = "Mohammed Abu-Hadhoud";
        cout << "\nHi, I'm Constructor";
    }

    // Destructor
    ~clsPerson() {
        cout << "\nHi, I'm Destructor";
    }
};

void Fun1() {
    clsPerson Person1;
    // Local object  created automatically  constructor runs here.
    // When Fun1() ends  Person1 is destroyed automatically  destructor runs.
}

void Fun2() {
    clsPerson* Person2 = new clsPerson;
    // Object created dynamically (in the heap)  constructor runs.
    delete Person2;
    // When you manually delete  destructor runs here.
}

int main() {
    Fun1();
    Fun2();
    system("pause>0");
    return 0;
}
