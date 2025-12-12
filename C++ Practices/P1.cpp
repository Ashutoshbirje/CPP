// Class, Object, Data member and Member function declration 
// Write a program to find sum of two integers using class and object.
#include <bits/stdc++.h>
using namespace std;
class add
{
    int x, y, z;

public:
    void getdata()
    {
        cout << "Enter The two number : ";
        cin >> x >> y;
    }
    void calculate();
    void display();
};

void add::calculate()
{
    z = x + y;
}

void add::display()
{
    cout << "The addition of x and y is " << z << endl;
}

int main()
{
    add a;
    a.getdata();
    a.calculate();
    a.display();
    return 0;
}