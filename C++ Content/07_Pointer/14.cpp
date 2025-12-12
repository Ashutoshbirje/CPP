#include<iostream>
using namespace std;
int main(){
//pointer to variable
int a=3;
int *b= &a;
cout<<"The value of a is "<<a<<endl;
cout<<"The value of a is "<<*b<<endl;
*b=4;
cout<<"The value of a is "<<a<<endl;
cout<<"The value of a is "<<*b<<endl;
cout<<"The address of a is "<<&a<<endl;
cout<<"The address of a is "<<b<<endl;
cout<<"The value of b is "<<b<<endl;
cout<<"The address of b is "<<&b<<endl;
cout<<endl;
//pointer to pointer
int**c=&b;
cout<<"The value of b is "<<*c<<endl;
cout<<"The value of b is "<<b<<endl;
cout<<"The value of a is "<<**c<<endl;
cout<<"The value of a is "<<*b<<endl;
cout<<"The value of a is "<<a<<endl;
cout<<"The address of b is "<<&b<<endl;
cout<<"The address of b is "<<c<<endl;
cout<<"The value of c is "<<c<<endl;
cout<<"The address of c is "<<&c<<endl;
return 0;
}