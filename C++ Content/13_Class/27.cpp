#include<iostream>
#include"ASHU.cpp"
using namespace std;
class hero{
   int value;
   char s;
   float a;
};
class ashu{
   int value;
};
class vishal{

};
int main(){
hero h1;
cout<<"THE SIZE OF :"<<sizeof(h1)<<endl;
ashu a1;
cout<<"THE SIZE OF :"<<sizeof(a1)<<endl;
ASHU b1;
cout<<"THE SIZE OF :"<<sizeof(b1)<<endl;
vishal v1;
cout<<"THE SIZE OF :"<<sizeof(v1)<<endl;
return 0;
}