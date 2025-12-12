// Static class object
#include <bits/stdc++.h>
using namespace std;

class A
{
    int i = 0;

public:
    A()
    {
        i = 0;
        cout << "Constructor Invoked" << endl;
    }
    ~A()
    {
        cout << "Destructor Invoked" << endl;
    }
};


int main()
{
    int x=0;
    if(x==0){
        static A a;
        A a1;
    }
    cout<<"Program executed successfully"<<endl;

    return 0;
}