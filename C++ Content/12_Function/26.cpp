#include<iostream>
using namespace std;
int bank(int money,float intrest=1.04){
    return money*intrest;
}
int share(const float bonus=70);
int main(){
int a;
cout<<"Enter the money in your bank :"<<endl;
cin>>a;
cout<<"VIP:if you have "<<a<<" money in your bank account.You will get "<< bank(a)<<" after one year"<<endl;
cout<<"OPEN:if you have "<<a<<" money in your bank account.You will get "<< bank(a,1.01)<<" after one year"<<endl;
return 0;
}