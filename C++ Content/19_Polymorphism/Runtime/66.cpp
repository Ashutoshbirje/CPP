#include<iostream>
using namespace std;

class  student
{
protected:
   int roll_num;
public:
   
    void set_roll_num(int n){
        roll_num=n;
    }
    void get_print(){
        cout<<"The roll number of the student is :"<<roll_num<<endl;
    }
};

class test:virtual public student{
 protected:
 float maths,phy;
 public:
  void set_data(float a,float b){
    maths=a;
    phy=b;
  }
  void print(){
    cout<<"Your result is :"<<endl;
    cout<<"maths"<<maths<<endl;
    cout<<"physics"<<phy<<endl;
  }
};
class sport:virtual public student{
 protected:
 float scroe;
 public:
 void set_code(int s){
    scroe=s;
 }
 void print_sc(){
    cout<<"Your PT scroe is"<<scroe<<endl;
 }
};

class result: public test,public sport{
 private:
 float To_tl;
 public:
 
 void display(){
    To_tl=maths+phy+scroe;
    get_print();
    print();
    print_sc();
    cout<<"Your Total scroe is"<<scroe<<endl;
 }
};
int main(){
result a;
a.set_roll_num(45);
a.set_data(56.78,77.9);
a.set_code(6);
a.display();
return 0;
}