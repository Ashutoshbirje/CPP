// Function Template 
#include <bits/stdc++.h>
using namespace std;
template <class Ttype> Ttype sum(Ttype a, Ttype b)
{
    Ttype c = a + b;
    return c;
}
template <class t1, class t2> t2 sum(t1 a, t2 b)
{
    t2 c = a + b;
    return c;
}
int main()
{
    cout<<"Sum of 3 and 4 is : "<<sum(3,4)<<endl;
    cout<<"Sum of 3.2 and 4.4 is : "<<sum(3.2,4.4)<<endl;
    cout<<"Sum of 3.2 and 4 is : "<<sum(3.2,4)<<endl;
    return 0;
}