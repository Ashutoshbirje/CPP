#include <iostream>
using namespace std;
class Complex; // Forward decleration
class calculator
{
public:
    int add(int a, int b)
    {
        return a + b;
    }
    int sumrealcomplex(Complex, Complex); // Friend of other class
    int sumcompcomplex(Complex, Complex);
};

int calculator::sumrealcomplex(Complex o1, Complex o2)
{
    return (o1.a + o2.a);
}

int calculator::sumcompcomplex(Complex o1, Complex o2)
{
    return (o1.b + o2.b);
}

class Complex
{
    int a, b;
    // //individual declareation of function as friend
    // friend int calculator:: sumrealcomplex(Complex o1,Complex o2);
    // friend int calculator:: sumcompcomplex(Complex o1,Complex o2);
    // //whole class declareation  as friend
    friend class calculator;

public:
    void setnumber(int a1, int b1)
    {
        a = a1;
        b = b1;
    }
    void printnumber()
    {
        cout << "your Complex number is :" << a << " + " << b << "i" << endl;
    }
};

int main()
{
    Complex o1, o2;
    o1.setnumber(5, 6);
    o2.setnumber(2, 3);
    calculator cal;
    int res = cal.sumrealcomplex(o1, o2);
    int sum = cal.sumcompcomplex(o1, o2);
    cout << "The sum of real part is " << res << endl;
    cout << "The sum of comp part is " << sum << endl;
    return 0;
}