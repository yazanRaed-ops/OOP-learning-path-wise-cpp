

#include <iostream>
using namespace std;
class A {
private :
    int var1;
protected :
    int var2;
public:
    int var3;
    A() {
        var1 = 23;
        var2 = 4533;
        var3 = 343;
    }
    friend int sum1();
};
int sum1(A a) {
    return a.var3;

}
int sum1() {
    A a;
    return a.var3 + a.var1 + a.var2;
}
int main()

{
    A a;
    cout << sum1(a)<<endl;
    cout << sum1() << endl;
}

