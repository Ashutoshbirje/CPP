//Single inheritance
#include<iostream>
using namespace std;
class base{
    protected:
    int a;//we can inhirte this protected variable but it remain protected entire the programme
    private:
    int b;//we can't inhirte this private variable
    public:
    int c=2;//we can inhirate this public variable but it remain public entire the programme
    int type(void){
        return c;
    }
};
class derivied:public base{
    //check with diffrent visibility mode condition
};
int main(){

base b1;
derivied d;
//cout<<b1.a<<endl;
//cout<<b1.b<<endl;
cout<<b1.c<<endl;

//cout<<d.a<<endl;
//cout<<d.b<<endl;
cout<<d.c<<endl;

 return 0;
}