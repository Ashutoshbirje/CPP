// This program is created by Ashutosh Birje
// PRN 22510057
// This program is about to find whether a number is even or odd using function
#include<iostream>
using namespace std;
void Even_Odd(int a);
void Even_Odd(int a){
    if(a%2==0){
    cout<<"This number is Even number";
    
    }
    else{
    cout<<"This number is Odd number";
 
    }
}
int main(){
int a;
cout<<"Enter the number : ";
cin>>a;
Even_Odd(a);
return 0;
}

