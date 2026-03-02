#include <iostream>
using namespace std;

class clsA {
public:
    // Static function: belongs to the class, can be called without an object
    static int Function1() {
        return 10;
    }

    // Non-static function: belongs to the object, must be called through an object
    int Function2() {
        return 20;
    }
};

int main() {
    // Call static function directly using the class name
    cout << clsA::Function1() << endl;  // prints 10

    // Create objects
    clsA A1, A2;

    // Static functions can also be called through objects (not recommended)
    cout << A1.Function1() << endl;     // prints 10
    cout << A2.Function1() << endl;     // prints 10

    // Non-static function must be called through an object
    cout << A1.Function2() << endl;     // prints 20
    // cout << clsA::Function2() << endl; // Error! Cannot call non-static function via class

    return 0;
}
