// Compile-time Polymarphism : Operator overloading
#include <bits/stdc++.h>
using namespace std;
class complex_num
{
    int real;
    int img;

public:
    complex_num()
    {
        real = 0;
        img = 0;
    }
    complex_num(int a, int b)
    {
        real = a;
        img = b;
    }

    complex_num operator + (complex_num c1)
    {
        complex_num c3;
        c3.real = (c1.real + real);
        c3.img = (c1.img + img);
        return c3;
    }

    void display(){
        cout<<"Complex Number : "<<real<<" + "<<img<<" i"<<endl;
    }
};

int main()
{
    complex_num c1(1,2);
    c1.display();
    complex_num c2(3,2);
    c2.display();
    complex_num c3;
    c3 = c1 + c2;
    c3.display();
    return 0;
}