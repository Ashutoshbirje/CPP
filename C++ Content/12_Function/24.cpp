#include<iostream>
using namespace std;
inline int pro(int a,int b);
inline int pro(int a,int b){
    return a*b;
}
int main(){
int a,b;
cout<<"Enter the value of a:"<<endl;
cin>>a;
cout<<"Enter the value of b:"<<endl;
cin>>b;
cout<<"The product of a and b is :"<<pro(a,b)<<endl;

return 0;
}