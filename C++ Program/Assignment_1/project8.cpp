// This program is created by Ashutosh Birje
// PRN 22510057
// This program is about check whether year is leap or not
#include<iostream>
using namespace std;
int main(){
int a;
cout<<"Enter the year";
cin>>a;
  if (a % 4 == 0 && a%100!=0 )
    {
         cout<<"this is leap year";
    }
  else if (a%400==0)
    {   
         cout<<"this is leap year";
    }      
  else
    {
         cout<<"this is not leap year";
    }
return 0;
}

