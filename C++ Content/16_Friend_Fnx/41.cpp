#include<iostream>
using namespace std;
class c2;
class c1{
    int value1;
    friend void Ex_change(c1 &,c2 &);
    public:
    void indata(int a){
        value1=a;
    }
    void display(void){
        cout<<value1<<endl;
    }
};

class c2{
    int value2;
     friend void Ex_change(c1 &,c2 &);
    public:
    void indata(int a){
        value2=a;
    }
    void display(void){
        cout<<value2<<endl;
    }
};

void Ex_change(c1 &x,c2 &y){
    int temp;
    temp=x.value1;
    x.value1=y.value2;
    y.value2=temp;
}

int main(){
    c1 o1;
    c2 o2;
    o1.indata(23);
    o2.indata(34);
    Ex_change(o1,o2);
    cout<<"The value after Exchanging value becomes ";
    o1.display();
    cout<<"The value after Exchanging value becomes ";
    o2.display();

return 0;
}