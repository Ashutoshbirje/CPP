// Friend Function
// Write a program to find sum of two integers using class and object.

#include <bits/stdc++.h>
using namespace std;
class add
{
    int x, y, z;

public:
    add(int, int);
    friend void display1(add p){
        cout << "The addition of x and y is " << (p.x + p.y) << endl;
    }
    friend void display2(add p);
    friend void display3(add p);
};

add::add(int a, int b)
{
    x = a;
    y = b;
}

void display2(add p)
{
    cout << "The addition of x and y is " << (p.x + p.y) << endl;
}

int main()
{
    add a(4, 5);
    display1(a);
    display2(a);
    return 0;
}