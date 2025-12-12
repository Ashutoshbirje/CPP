//multiple inheritance
#include <iostream>
using namespace std;
class Base1
{
   protected:
      int base1_int;
   public:
      void set_base1int(int a){
             base1_int=a;
      }
};
class Base2
{
   protected:
      int base2_int;
   public:
      void set_base2int(int a){
             base2_int=a;
      }
};
//syntex
/*
class derived:visibility mode base1,visibility mode base2{
  private:
  protected:
  public:
};
*/
class Derived:public Base1,public Base2{
    public:
     void show(){
        cout<<"The value of Base1 is "<<base1_int<<endl;
        cout<<"The value of Base2 is "<<base2_int<<endl;
        cout<<"The value of Base3 is "<<base1_int+base2_int<<endl;
     }
};
int main()
{
   Derived D1;
      D1.set_base1int(2);
      D1.set_base2int(2);
      D1.show();
    return 0;
}