#include <iostream>
using namespace std;

class clsEmployee {
public:
    int ID;
    string Name;
    float Salary;

    // Constructor
    clsEmployee(int ID, string Name, float Salary) {
        (*this).ID = ID;       // use 'this' pointer to differentiate member from parameter
        this->Name = Name;
        this->Salary = Salary;
    }

    // Static function taking an employee object
     void Func1(clsEmployee Employee) {
        Employee.Print();
    }

    // Non-static function using 'this'
    void Func2() {
        Func1(*this);  // pass current object to static function
    }

    // Print function
    void Print() {
        cout << ID << "  " << Name << "  " << Salary << endl;
        // equivalent: cout << this->ID << "  " << this->Name << "  " << this->Salary << endl;
    }
};

int main() {
    clsEmployee Employee1(101, "Ali", 5000);

    Employee1.Print();  // prints object details
    Employee1.Func2();  // calls static function with 'this'

    return 0;
}
