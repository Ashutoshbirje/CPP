//fnx call by passing object
#include<iostream>
using namespace std;
class complex
{   //struct ---> //by default member are public
    //class --->  //by default member are private
    private :
    int a,b;//instance member variable
    public:
    int x,y;
    int setdata(int x,int y){
        a=x;
        b=y;
    }
    void getdata(){
    cout<<"a = "<<a<<" b = "<<b;
    }

    void add(complex c1,complex c2){
        a=c1.a+c2.a;
        b=c1.b+c2.b;
    }
    complex add(complex c ){
        complex temp;
        temp.a=a+c.a;
        temp.b=b+c.b;
        return temp;
    }
    complex add1(complex c1,complex c2 ){
        complex temp;
        temp.a=c1.a+c2.a;
        temp.b=c1.b+c2.b;
        return temp;
    }
};


int main(){
    complex c1,c2,c3;//c is an object
    c1.setdata(3,4);
    c2.setdata(3,4);
    c1.getdata();
    cout <<endl;
    c2.getdata();
    cout <<endl;

    c3.add(c1,c2);
    c3.getdata();
     cout <<endl;
    c3=c1.add(c2);
    c3.getdata();
     cout <<endl;
    c3=c3.add1(c1,c2);
    c3.getdata();

return 0;
}