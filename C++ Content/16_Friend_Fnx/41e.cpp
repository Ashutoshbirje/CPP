#include<iostream>
using namespace std;
class complex {
 private:
 int a,b;
 public:
 void setdata(int x,int y){
    a=x;
    b=y;
 }
 void showdata(){
    cout<<"\n a = "<<a<<" b = "<<b<<endl;
 }
 friend complex add(complex  ,complex  );
 complex sub(complex c1 ,complex c2){
    a=c1.a-c2.a;
    b=c1.b-c2.b;
 }
};

complex add(complex c2,complex c1 ){
        complex temp;
        temp.a=c2.a+c1.a;
        temp.b=c2.b+c1.b;
        return temp;
}

int main(){
 complex c1,c2,c3;
 c1.setdata(2,3);
 c2.setdata(4,5);
 c1.showdata();
 c2.showdata();
 //c3=c1+c2;//c3=c1 operator +(c2);
 //c3=operator +(c1,c2);
 c3=add(c2,c1);
 c3.sub(c2,c1);
 c3.showdata();
 return 0;
}