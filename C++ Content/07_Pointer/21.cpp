#include<iostream>
using namespace std;
int main(){
 int *dynamicVar = new int;
 *dynamicVar=20;
 cout<<"Value in dynamically allocated memory:"<<*dynamicVar<<endl;
 delete dynamicVar;
 cout<<*dynamicVar<<endl;
return 0;
}