// Constructer
#include <iostream>
using namespace std;
class complex
{
    int a, b;

public:
  // #Method 1#  
    complex(int x,int y)//parameterized Constructer
{
    a = x;
    b = y;
} 
  // #Method 2#  
// complex(int ,int);//Constructer deceration
    void print()
    {
        cout << "The number is " << a << " + " << b << "i"<<endl;
    }
};
// complex::complex(int x,int y)//parameterized Constructer
// {
//     a = x;
//     b = y;
// }
int main()
{    //Implicit call
    complex c(4,6);
     //Explicit call
    complex b=complex(5,7);
    c.print();
    b.print();
    return 0;
}
