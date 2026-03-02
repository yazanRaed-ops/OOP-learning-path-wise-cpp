// seconed_Class.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
using namespace std;
class clsPerson {

private:
	int Variabl1 = 5;
	int Function1() {

		return 40;
	}
protected:
	int Variabl2 = 100;
	int Function2() {
		return 50;
	}
public:
	string FirstName;
	string LastName;
	string FullName() { 
		return FirstName + " " + LastName;
	} float Function3() { 
		return Function1() * Variabl1 * Variabl2;
	}

};
int main()
{
	clsPerson person1;
	person1.FirstName = "yazan";
	person1.LastName = "Alsyouri";
	cout << person1.FullName()<< endl;
	cout << person1.Function3();

}

