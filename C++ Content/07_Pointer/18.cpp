#include<iostream>
using namespace std;
int main(){
 int a=7;
 int *b=&a;
 int **c=&b;
 cout<<"Memory location of 'a' is : " << b <<endl;
 cout<<"Value at 'b' : "<<*b<<endl;
 cout<<"Memory location of 'b' is : "<<c<<endl;
 cout<<"value at 'c' : "<<*c<<endl;
 cout<<"Value at the memory location pointed to by 'c' twice: "<<**c<<endl;
return 0;
}