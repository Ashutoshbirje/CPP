
//static variable;
#include<iostream>
using namespace std;
class emplyee{
    int Id;
    //static data member
    static  int count; 
    public:
    void setdata(void){
        cout<<"Enter the id of Emplyee: ";
        cin>>Id;
        cout<<endl;
        count++;
    }
    void getdata(void){
        cout<<"The Id of Employee is "<<Id<<" This is employee number "<<count<<endl;
    }
};

int emplyee::count=1000;
//by default initial value of satic variable is zero

int main(){
   emplyee ashu,sarthk,shriram;
//    ashu.Id=3;
//    ashu.count=9;
// Id and count is private variable
// cout is the static data member of emplyee
ashu.setdata();
ashu.getdata();
cout<<endl;
sarthk.setdata();
sarthk.getdata();
cout<<endl;
shriram.setdata();
shriram.getdata();
return 0;
}