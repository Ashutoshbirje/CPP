//Inheritance
/*syntex of the class
class {{derived class name}}:{{Visibility -mode}}{{base class name}}
{
     class member and other data
}
*/
#include<iostream>
using namespace std;
//Base class
class Employee{
  public:
   int ID;
   float salary;
  Employee(int id){
    ID=id;
    salary=45.67;
  }
  Employee(){
    
  }
};
//derived class
class programmer:Employee{
  public:
   int code;
  programmer(int ide){
    ID=ide;
    code=9;
  }
   void getdata(){
    cout<<ID<<endl;
 }
};
int main(){
Employee ash(1),ashu(2);
cout<<ash.ID<<endl;
cout<<ash.salary<<endl;
cout<<ashu.ID<<endl;
cout<<ashu.salary<<endl;
programmer A(10);
cout<<A.code<<endl;
A.getdata();

//cout<<A.ID; 
//BY DEFAULT IT IS PRIVATE VISIBILITY MODE SO THAT PUBLIC PART OF 
//THE BASE BECOME PRIVATE PART OF THE DERIVED CLASS THAT'S WHY WE CAN NOT ACSES IT;

return 0;
}