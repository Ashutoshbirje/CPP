#include <bits/stdc++.h>
using namespace std;
class base
{
public:
    virtual void print()
    {
        cout << "Print base class" << endl;
    }
    void show()
    {
        cout << "Show base class" << endl;
    }
};

class derived : public base
{
public:
    void print()
    {
        cout << "Print derived class" << endl;
    }
    void show()
    {
        cout << "Show derived class" << endl;
    }
};

int main()
{
    base b,*baseptr;
    derived d;

    baseptr = &d;
    // Virtual fucntion binded at runtime
    baseptr->print();
    // Non-virtual function binded at compiletime
    baseptr->show();
    
    baseptr = &b;
    // Virtual fucntion binded at runtime
    baseptr->print();
    // Non-virtual function binded at compiletime
    baseptr->show();
    
    return 0;
}