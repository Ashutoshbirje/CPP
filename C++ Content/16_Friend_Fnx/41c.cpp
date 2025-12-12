#include<iostream>
using namespace std;
class complex
{  
    private :
    int a,b;
    public:
    int x,y;
    
    int setdata(int x,int y){
        a=x;
        b=y;  //member function
    }
    void getdata(){
    cout<<"a = "<<a<<" b = "<<b;   //member function
    }
    friend void fun(complex);//not a member function 
};

void fun(complex c){
 cout<<"Sum of a and b is : "<<c.a+c.b<<endl;
}

int main(){
    complex c;
    c.setdata(3,4);
    fun(c);//no caller object for frd function
    c.getdata();

return 0;
}