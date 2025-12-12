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
    void setdatabysum(complex o1,complex o2){
        a=o1.a+o2.a;
        b=o1.b+o2.b;
    }
    void getdata(){
     cout<<"The complex number is : "<<a<<"+"<<b<<"i"<<endl;
    }
};
int main(){
    complex a,b;
a.setdata(1,1);
a.getdata();
b.setdata(1,1);
a.getdata();
a.setdatabysum(a,b);
a.getdata();


return 0;
}