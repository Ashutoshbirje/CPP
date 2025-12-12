#include<iostream>
using namespace std;
class employee {
  private:
    int a,b,c; //private variable
  protected:
    int f,g;   //protected variable
  public:
    int d,e;   //public variable
    void setdata(int a1,int b1,int c1);//member fnx protocall
    void getdata();//member fnx protocall

  //   fnx defination may be decleared in inside or outside the class
  //   void setdata(int a1,int b1,int c1){
  //        a=a1;
  //        b=b1;
  //        c=c1;
  //  }

}ashu;//here we can make object of the class

//fnx defination may be decleared in inside or outside the class
void employee ::setdata(int a1,int b1,int c1){
    a=a1;
    b=b1;
    c=c1;
}
//fnx defination may be decleared in inside or outside the class
void employee ::getdata(){
         cout<<"The value of a is "<<a<<endl;
         cout<<"The value of b is "<<b<<endl;
         cout<<"The value of c is "<<c<<endl;
         cout<<"The value of d is "<<d<<endl;
         cout<<"The value of e is "<<e<<endl;
}


int main(){
 //employee ashu;//
 //here we can make object of the class
 //class_nameof_object;
 ashu.d=23;//asign value to public variable
 ashu.e=34;//asign value to public variable
 ashu.setdata(1,2,3);//asign value to private variable
 ashu.getdata();//fnx call
return 0;
}