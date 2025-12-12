// // This program is created by Ashutosh Birje
// // PRN 22510057
// // This program is about Find largest of three numbers
#include<iostream>
using namespace std;
int main(){
int a,b,c;
cout<<"Enter the first number :\n";
cin>>a;
cout<<"Enter the second number :\n";
cin>>b;
cout<<"Enter the third number :\n";
cin>>c;
    if(a>b && a>c)
    cout<<"The largest number is "<< a;
    else if(b>a && b>c)
    cout<<"The largest number is "<< b;
    else
    cout<<"The largest number is "<< c;
return 0;
}

