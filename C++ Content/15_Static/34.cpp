
//static function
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
    //static function
    static void getcount(void){
        cout<<"The value of count is "<<count<<endl;
    }
};

//static data member
int emplyee::count=1000;
//by default initial value of satic variable is zero

int main(){
   emplyee ashu,sarthk,shriram;
//cout is the static data member of emplyee
ashu.setdata();
ashu.getdata();
emplyee::getcount();//static function call
cout<<endl;
sarthk.setdata();
sarthk.getdata();
emplyee::getcount();//static function call
cout<<endl;
shriram.setdata();
shriram.getdata();
emplyee::getcount();//static function call
return 0;
}