// This program is created by Ashutosh Birje
// PRN 22510057
// This program is about calculation of factorial of a number using recursion 

#include<iostream>
using namespace std;
int facto(int a);
int facto(int a){
    if(a==1 || a==0){
        return 1;
    }
    else{
        return a*facto(a-1);
    }
}
int main(){
int a;
cout<<"Enter the number to calculate the factorial of number";
cin>>a;
cout<<"The factorial of number is "<<facto(a);
return 0;
}

