//Friend function
#include<iostream>
using namespace std;
class complex{
   
    int a;//object of the class
    int b;//object of the class
    public:
    void setdata(int v1,int v2){
        a=v1;
        b=v2;
    }

//     We can declare a friend function intside the class when operation perform on private variable no protocall is require   
//     friend complex sumcomplex (complex o1,complex o2){
//     complex o3;
//     o3.setdata((o1.a+o2.a),(o1.b+o2.b));
//     return o3;
//     }  

    friend complex sumcomplex (complex o1,complex o2);//function as a friend
   
    void getdata(){
     cout<<"The complex number is : "<<a<<"+"<<b<<"i"<<endl;
    }

};

//We can declare a friend fumction outside the class when operation perform on private variable protocall is require 
   complex sumcomplex (complex o1,complex o2){
    complex o3;
    o3.setdata((o1.a+o2.a),(o1.b+o2.b));
    return o3;
   }  

int main(){
    complex a,b,sum;
a.setdata(1,4);
a.getdata();
b.setdata(5,8);
b.getdata();
sum=sumcomplex (a,b);
sum.getdata();
return 0;
}