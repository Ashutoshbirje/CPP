#include<iostream>
using namespace std;
int main(){
 int a=7;
 int * ptr1=&a,*ptr2=&a;
 cout<<(ptr1==ptr2)<<endl;
 cout<<(&ptr1==&ptr2)<<endl;
 return 0;
}