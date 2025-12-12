#include<iostream>
using namespace std;

int sum(int a,int b);//fnx prototype
void hi(void);

void hi(){
    cout<<"Hello";
}

int sum(int num1,int num2)//formal parameter
{
    int c=num1+num2;  //fnx defination
    return c;
}

int main(){
int num1,num2;//actual parameter
cout<<"Enter the num1:"<<endl;
cin>>num1;
cout<<"Enter the num2:"<<endl;
cin>>num2;
cout<<"The sum of Two number is:"<<sum(num1,num2);//fnx call(arg)
cout<<endl;
hi();
return 0;
}