/*3.
Write a program to read 3 values of a, b and c and 
calculate value of X as
X= a*b – c/d
Where d=a+b
*/
#include<iostream>
using namespace std;
class calculation{
 float  a,b,c;
 public:
 int  x,y,z;
 float r;
 void read(void);
 float multi(float  a,float  b);
 float divi(float  a,float  b);
 void result(float  r);
};
void calculation::read(){
    cout<<"Enter the value of (a,b,c) : ";
    cin>>x>>y>>z;
    a=x;
    b=y;
    c=z;
    r=multi(a,b)-divi(c,a+b);
    result(r);
}
float calculation::multi(float a,float b){
    float  d;
    d=(a*b);
    return d;
}
float calculation::divi(float a,float b){
   float e;
    e=(a/b);
    return e;
}
void calculation::result(float r){
    cout<<"a*b - c/d = "<<r<<" Where d=a+b"<<endl;
}
int main(){
 calculation c;
 c.read();

return 0;
}