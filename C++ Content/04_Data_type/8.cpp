#include<iostream>
#include<iomanip>
using namespace std;
#define pi 3.14
int main(){

//*********constant********
// const int a=89;//read only variable
// cout<<"The value of a was "<<a<<endl;
// // a=79; // Error 
// cout<<"The value of a is "<<a<<endl;

//********Manipluature*******
//endl--->iostream
//setw()--->iomanip
int c=2,b=33,d=433;
cout<<"The value of c is: "<<c<<endl;
cout<<"The value of b is: "<<b<<endl;
cout<<"The value of d is: "<<d<<endl;

cout<<"The value of c is: "<<setw(3)<<c<<endl;
cout<<"The value of b is: "<<setw(3)<<b<<endl;
cout<<"The value of d is: "<<setw(3)<<d<<endl;
return 0;
}