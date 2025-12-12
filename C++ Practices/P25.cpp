// Compile-time Polymarphism : Function overloading 
#include<bits/stdc++.h>
#define pi 3.14
using namespace std;
float area(int r);
int area(int l,int b);
int main(){
  int r;
  cout<<"Enter radius of circle : ";
  cin>>r;
  
  cout<<"The area of circle is : "<<area(r)<<endl;

  int l,b;
  cout<<"Enter length and bredth of rectangle : ";
  cin>>l>>b;
  
  cout<<"The area of rectangle is : "<<area(l,b)<<endl;

  return 0;
}

float area(int r){
    return pi*r*r;
}

int area(int l,int b){
    return (l*b);
}