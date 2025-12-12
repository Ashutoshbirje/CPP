#include <iostream>
using namespace std;
int a = 4; // globel variable
int main()
{
    
    int a = 20; // local variable
    float pi = 3.14;
    char c = 'a';
    double d = 34.567;
    bool it_true = false;
    long e = 1234555;

    cout << "The value of a is " << a << endl;
    // :: scope resoultion operator--> Used to operate global variable value
    cout << "The value of a is " << ::a << endl;
    cout << "The value of pi is " << pi << endl;
    cout << "The value of c is " << c << "\n"<< endl;
    cout << "The value of d is " << d << "\n"<< endl;
    cout << "The value of it_true is "<< it_true << endl;
    cout << "The value of e is "<< e <<endl;
    
    return 0;
}