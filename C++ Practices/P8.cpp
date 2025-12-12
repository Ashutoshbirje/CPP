// Inline function

#include<bits/stdc++.h>
#define pi 3.14
using namespace std;

inline float area(int r);
int main(){
 int r;
 cout<<"Enter radius of circle : ";
 cin>>r;
 
 cout<<"The area of circle is "<<area(r)<<endl;

 return 0;
}

inline float area(int r){
  return pi*r*r;
}