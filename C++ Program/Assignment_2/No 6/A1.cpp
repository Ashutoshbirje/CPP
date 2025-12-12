/*Write a program to perform arithmetic operations on any given two numbers 
which throws an exception if the dividend is zero or does not contain an 
operator.Use of multiple try-catch statements is mandatory to perform this
assignment.Provide specific ERROR names for the errors occurring during the 
exception handling*/
#include<iostream>
using namespace std;
float divisi_n(int a,int b){
    float c=(float)(a/b);
    return c;
}
int main(){
int a,b;
float c;
cout<<"Enter A :";
cin>>a;
cout<<"Enter B :";
cin>>b;
try
{
    if(b!=0){
        c=divisi_n(a,b);
        cout<<"a/b ="<<c<<endl;
    }
    else{
        throw "O CASE";
    }

}
catch(const char*b)
{
    cout << b << '\n';
}

return 0;
}