// Ambigutiy Resolution in inheritance : Using :: operator 
#include <bits/stdc++.h>
using namespace std;

class base1
{
public:
    void Display(){
        cout<<"Welecome to Base1"<<endl;
    }
};

class base2
{
public:
    void Display(){
        cout<<"Welecome to Base2"<<endl;
    }
};

class derived : public base1, public base2
{
public:
    void view(){
        // Display(); // ambiguous
        base1::Display();
        base2::Display();
    }
};

int main()
{
    derived obj;
    obj.view();
    return 0;
}
