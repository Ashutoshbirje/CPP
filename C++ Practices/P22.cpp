// Ambigutiy Resolution in inheritance : Using virtual base class
#include <bits/stdc++.h>
using namespace std;
class base
{
public:
    int i;
};

class derived1 : virtual public base
{
public:
    int j;
};

class derived2 : virtual public base
{
public:
    int k;
};

class derived3 : public derived1, public derived2
{
public:
    int sum;
};

int main()
{
    // derived3 obj;
    // // obj.i = 20; // ambiguous
    // obj.j = 30;
    // obj.k = 30;
    // obj.sum = obj.i + obj.j + obj.k; // ambiguous
    // cout << obj.i << " " << obj.j << " " << obj.j << endl; // ambiguous
    // cout<<"Sum : "<<obj.sum<<endl;
 
    // Ambiguity Resolution in Inheritance 
    // 1) Using Scope resolution operator 

    derived3 obj;
    obj.i = 20; 
    obj.j = 30;
    obj.k = 30;
    obj.sum = obj.i + obj.j + obj.k; 
    cout << obj.i << " " << obj.j << " " << obj.j << endl;
    cout<<"Sum : "<<obj.sum<<endl;


    return 0;
}
