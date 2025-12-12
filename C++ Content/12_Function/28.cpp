#include<iostream>
using namespace std;
int fib(int a);
int fib(int n){
  int c,a=0,b=1;
  cout<<a<<" "<<b<<" ";
  for(int i=0;i<=(n-3);i++){
    c=a+b;
    cout<<c<<" ";
    a=b;
    b=c;
  }
}

int main(){
int a;
cout<<"Enter the number of term in fibbonachi:"<<endl;
cin>>a;
fib(a);
return 0;
}