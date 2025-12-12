#include<iostream>
using namespace std;
class Employee{
    int Id;
    int salary;
    public:
    
//fnx defination may be decleared in inside or outside the class
    void setId(){
        salary=122;
        cout<<"Enter the Employee ID :"<<endl;
        cin>>Id;
    }
    void getId(){
        cout<<"The Id of Employee is "<<Id<<endl;
    }
};
int main(){
// Employee a,b,c,d;
// a.setId();
// a.getId();
Employee Id[4];
//We can make array for define multiple object
for (int i = 0; i < 4; i++)
{
   Id[i].setId();
   Id[i].getId();
}

return 0;
}