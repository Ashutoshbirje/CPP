// This program is created by Ashutosh Birje
// PRN 22510057
// This program is about to print fibonacci series up to 25 term.
//take first term as 0 and second term as 1
// 0 1 1 2 3 5 8 13 ...
#include<iostream>
using namespace std;
int fbs(int n);
int fbs(int n){
  if(n>1){
  //n-2
  int c,a=0,b=1;
  // cout<<a<<" "<<b<<" ";
  for(int i=0;i<=(n-2);i++){
    c=a+b;
    // cout<<c<<" ";
    a=b;
    b=c;
  }
   return c;
  }
  else{
   return n;
  }

    
}
int main(){
int a;
cout<<"Enter number of term in fibonacci series :"<<endl;
cin>>a;
int c;
c=fbs(a);
cout<<c;
return 0;
}