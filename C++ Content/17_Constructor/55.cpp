#include <iostream>
using namespace std;
class number
{
    int a;

public:
    number()
    {
        a = 69;
    }
    number(int num)
    {
        a = num;
    }
    number(number &obj)
    {
        cout<< "copy constructer call"<<endl;
        a = obj.a;
    }
    void display()
    {
        cout << "The number for this object is : " << a << endl;
    }
};
int main()
{
    number x(1), y, z;
    x.display();
    y.display();
    z.display();

    number z1(x);//copy constructer invoked
    z1.display();

    number z2(z);// default copy constructer invoked
    z2.display();

    z2=z;//copy constructer is not invoked
    z2.display();

    number z3=z;//default copy constructer invoked
    z3.display();
    return 0;
}