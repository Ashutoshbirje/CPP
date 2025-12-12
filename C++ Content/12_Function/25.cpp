#include<iostream>
using namespace std;
 int pro(int a,int b);
 int pro(int a,int b){
    static int c=0;
    c++;
    return a*b+c;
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