// Catching class type
#include <bits/stdc++.h>
using namespace std;
class Myexception
{
public:
    char str_what[80];
    int what;
    Myexception()
    {
        *str_what = 0;
        what = 0;
    }
    Myexception(char *s, int p)
    {
        strcpy(str_what, s);
        what = p;
    }
};

int main()
{
    int n;
    cout << "Enter the number: ";
    cin>>n;

    try{
      if(n==0){
        throw Myexception("ZERO",n);
      } else if (n>0){
        throw Myexception("+VE",n);
      } else {
        throw Myexception("-VE",n);
      }
    } 
    catch(Myexception e){
        cout<<e.str_what<<" "<<e.what<<endl;
    }
    return 0;
}