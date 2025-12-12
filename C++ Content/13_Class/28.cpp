#include<iostream>
using namespace std;
class hero{
    public:
   int age;
   char s;
   float a;
};

int main(){
hero h1;
h1.age=12;
h1.s='d';
cout<<"THE SIZE OF : "<<sizeof(h1)<<endl;
cout<<"the age of HERO is "<<h1.age<<endl;
cout<<"Favourite char of HERO is "<<h1.s<<endl;
return 0;
}