// Static (variable / data member) in class
#include <bits/stdc++.h>
using namespace std;
class A
{
    int p;
    // static variable Declaration
    static int q;

public:

    // static variable Declaration
    static int r;

    A();
    void Increament();
    void Display()
    {
        cout << p << " " << q << " " << r << endl;
    }
};

A::A()
{
    p = 2;
}

// static variable Definition
int A::q = 10;
int A::r = 0;

void A::Increament()
{
    p++;
    q++;
    r++;
}

int main()
{
    A a1, a2, a3;
    a1.r = 20;
    a1.Increament();
    a1.Display();

    a2.r = 21;
    a2.Increament();
    a2.Display();

    a3.r = 22;
    a3.Increament();
    a3.Display();

    return 0;
}