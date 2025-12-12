#include<iostream>
using namespace std;
class complex
{   //struct ---> //by default member are public
    //class --->  //by default member are private
    private:
    int a,b;
    public:
    int x,y;
    //for out side decleration of member fnx must have fnx protocall
    void setdata(int x,int y);
    // int setdata(int x,int y){
    //     a=x;
    //     b=y;
    // }
    void getdata(){
    cout<<"a = "<<a<<" b = "<<b;
    }
};

//out side decleration of member fnx
void complex::setdata(int x,int y){
        a=x;
        b=y;
    }

int main(){
    complex c;//c is an object
    c.setdata(3,4);
    c.getdata();

return 0;
}