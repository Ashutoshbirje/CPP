// This program is created by Ashutosh Birje
// PRN 22510057
// This program is about Calculate Simple and Compound interest.

#include<iostream>
#include<math.h>
using namespace std;
int main(){
float p,t,r,SI,CI;
cout<<"Enter the principal amount=\n";
cin>>p;
cout<<"Enter the time=\n";
cin>>t;
cout<<"Enter the rate=\n";
cin>>r;
SI=(p*t*r)/100.0;
CI=p*pow((1+r/100),(t));
cout<<"The total amount of simple interst is \n"<<SI<<"\n";
cout<<"The total amount of Compound interst is \n"<<CI;
return 0;
}
