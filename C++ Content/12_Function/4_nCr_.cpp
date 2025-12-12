#include<iostream>
using namespace std;
int facto(int n){
    if(n==1 || n==0){
        return 1;
    }
    return n*facto(n-1);
}
int main(){
int n,r;
cout<<"Enter the value of n : ";
cin>>n;
cout<<"Enter the value of r : ";
cin>>r;

cout<<"nCr = "<<facto(n)/(facto(n-r)*facto(r));

return 0;
}