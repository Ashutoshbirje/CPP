// This program is created by Ashutosh Birje
// PRN 22510057
// This program is about to add,subtract,multiply and divide
// two integers using user defined type function with return
#include<iostream>
using namespace std;
int add(int num1, int num2)
{
    int result;
    result = num1 + num2;
    return result;
}
int subtract(int num1, int num2)
{
    int result;
    result = num1 - num2;
    return result;
}
int multiply(int num1, int num2)
{
    int result;
    result = num1 * num2;
    return result;
}
float division(float num1, float num2)
{
   float result;
    result = num1/num2;
    return result;
}
int main(){
int a, b;
cout<<"Enter the number \n";
cin>>a;
cout<<"Enter the number \n";
cin>>b;
cout<<"Addition of two number is =\n"<< add(a, b) ;
cout<<"\n";
cout<<"Subtraction of two number is =\n"<<  subtract(a, b) ;
cout<<"\n";
cout<<"Multiplication of two number is =\n"<<multiply(a, b)  ;
cout<<"\n";
cout<<"Division of two number is =\n"<< division(a, b) ;
cout<<"\n";
return 0;
}




