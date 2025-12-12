#include <iostream>
using namespace std;
class complex
{
    int a, b;
public:
    // #Method 1#
    complex(void)
    {
        a = 10;
        b = 20;
    }
    // #Method 2#
    //  complex(void);//Constructer deceration
    void print()
    {
        cout << "The number is " << a << " + " << b << "i";
    }
};
// complex::complex(void)//Default Constructer
// {
//     a = 10;
//     b = 20;
// }
int main()
{
    complex c;
    c.print();
    return 0;
}