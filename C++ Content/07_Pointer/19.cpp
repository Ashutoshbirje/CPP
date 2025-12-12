#include<iostream>
using namespace std;
int main(){
 int a[6]={24,19,77,8,2,3};
 int *ptr=a;
 cout<<*(ptr+2)<<endl;
 cout<<*a<<endl;
 cout<<&a<<endl;
 cout<<&ptr<<endl;
 cout<<*(a+6)<<endl;
 cout<<*(a+5)<<endl;
 cout<<a[5]<<endl;
 return 0;
}