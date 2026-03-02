// calculater_oop.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
using namespace std;
class clsCalculator {
private : 
    int value=0;
    int change;
    string sign;
public :
    void Clear() {
        value = 0;
        change = 0;
        sign = "clear";
    }
    void add(int val) {
        value += val;
        sign = "adding";
        change = val;
    }
    void subtract(int val) {
        value -= val;
        sign = "substracting";
        change = val;

    }
    void multiply(int val) {
        value *= val;
        sign = "multiplying";
        change = val;
    }
    void devide(int val) {
        if (val == 0) {
            value = value / 1;
            change = 1;
        }
        else {
            value /= val;
            change = val;
        }
        sign = "deviding";
    }
    void printResult() {
        cout << "Result After " << sign << " " << change << " is : " << value << endl;
    }
};
int main()
{
    clsCalculator calc;
    calc.add(20);
    calc.printResult();
    calc.Clear();
    calc.printResult();
    calc.devide(0);
    calc.printResult();
    calc.multiply(1);
    calc.printResult();
    calc.subtract(-124);
    calc.printResult();
}
