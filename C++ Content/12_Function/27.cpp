#include<iostream>
using namespace std;
int facto(int a);
int facto(int a){
    if(a<=1){
        return 1;
    }
    return a*facto(a-1);
}
int main(){
int a;
cout<<"Enter the number for calculate the factorial:"<<endl;
cin>>a;
cout<<"The factorial of "<<a<< " is "<<facto(a);
return 0;
}