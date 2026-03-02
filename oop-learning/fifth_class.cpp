
#include <iostream>
using namespace std;
class clsPerson {

private:
	int _ID;
	string _firstName;
	string _lastName;
public:
	int readOnyProperity() {
		return _ID;
	}
	void setFirstName(string FirstName) {
		_firstName = FirstName;
	}
	string getFirstName() {
		return _firstName;
	}
	void setLastName(string LastName) {
		_lastName = LastName;
	}
	string getLastName() {
		return _lastName;
	}
	string FullName() {
		return _firstName + " " + _lastName;
	}
	__declspec(property(get = getFirstName, put = setFirstName)) string FirstName;
};
int main()
{
	clsPerson person1;
	person1.setFirstName("yazan");
	person1.setLastName("alsyouri");;
	cout << "first name is : " << person1.getFirstName();
	cout << "\nlast name is : " << person1.getLastName() << endl;
	person1.FirstName = person1.getFirstName();
	person1.FirstName = "Mohammed";
	cout << person1.FirstName<<endl;
	cout << person1.FullName();
}
