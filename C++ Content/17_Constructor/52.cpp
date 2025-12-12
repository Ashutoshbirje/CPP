
#include <iostream>
using namespace std;
class complex
{
    int a, b; 

public:
complex(int ,int);//parameterized Constructer
complex(int);//parameterized Constructer
complex();//default Constructer
    void print()
    {
        cout << "The number is " << a << " + " << b << "i"<<endl;
    }
};
complex::complex(int x,int y)//parameterized Constructer
{
    a = x;
    b = y;
}
complex::complex(int x)//parameterized Constructer
{
    a = x;
    b = 0;//default
}
complex::complex()//default Constructer
{
    a = 0;
    b = 0;
}
int main()
{    
    complex c(4,6);
    c.print();
    complex d(6);
    d.print();
    complex e;
    e.print();
    return 0;
}
