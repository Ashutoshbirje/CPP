#include<iostream>
using namespace std;
int main(){
    
//***********data type************
    int a = 20; // local variable
    float b = 3.14;
    char c = 'a';
    double d = 34.567;
    bool e = false;
    long f = 1234555;

// 34.6 ---> 34.6f/34.6F
// 9.23 ---> 9.23l/9.23L

cout<<"The size of a is "<<sizeof(a)<<endl;
cout<<"The size of b is "<<sizeof(b)<<endl;
cout<<"The size of c is "<<sizeof(c)<<endl;
cout<<"The size of d is "<<sizeof(d)<<endl;
cout<<"The size of e is "<<sizeof(e)<<endl;
cout<<"The size of f is "<<sizeof(f)<<endl;

//***********Type casting & Type conversion************
int g=9;
float m=23.5;
int k=m;           // Implicit conversion (Type Casting)
float l=(float)g;  // explicit conversion (Type Conversion)

cout<<"The value of g is "<<g<<endl;
cout<<"The value of m is "<<m<<endl;
cout<<"The value of k is "<<k<<endl;
cout<<"The value of g is "<<(float)g<<endl;
cout<<"The value of m is "<<(int)m<<endl; 
cout<<"The value of g is "<<(float)(g)<<endl;
cout<<"The value of m is "<<int(m)<<endl;

return 0;
}