#include<iostream>
using namespace std;
int count=0;
class num{
    public:
    num(){
      count++;
      cout<<"This is a time at which construter call for object "<<count<<endl;
    }
    ~num(){
      cout<<"This is a time at which distruter call for object "<<count<<endl;
      count--;
    }
};
int main(){
cout<<"We are inside in the main function"<<endl;
cout<<"Creating a first object"<<endl;
num n;
{
    cout<<"Entering the block"<<endl;
    cout<<"Creating a new object :"<<endl;
    num n1,n2;
    cout<<"Exiting the block"<<endl;
}
cout<<"Back to main"<<endl;
return 0;
}

