#include <iostream>
using namespace std;
int main()
{
    //*********variable********
    // int a=89;
    // cout<<"The value of a was "<<a<<endl;
    // a=79;
    // cout<<"The value of a is "<<a<<endl;

    //***********Reference varible************
    // Ashutosh--->ashu----->ash
    int a = 234;
    int &t = a;
    int &s = t;
    cout << a << endl;
    cout << t << endl;
    cout << s << endl;

    return 0;
}