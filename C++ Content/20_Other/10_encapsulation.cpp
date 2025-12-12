#include<iostream>
using namespace std;
class student{
 string name;
 int age;
 int height;
 public:
void getname(){
    cout<<name<<endl;
}
int getage(){
    return this->age;
}
};
int main(){
student st1;
return 0;
}