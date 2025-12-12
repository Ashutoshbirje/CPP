// Array of object 
// Write a program to input name and age of 5 employees and display them.

#include<bits/stdc++.h>
using namespace std;
class Employee{

    string name;
    int age;
    public:

    void getdata(int i){
        cout<<"Enter name of employee "<<(i+1)<<" : ";
        cin>>name;
        cout<<"Enter age of employee "<<(i+1)<<" : ";
        cin>>age;
    }
    void Display(int i);
};

void Employee:: Display(int i){
    cout<<"Name of employee "<<(i+1)<<" is :"<<name<<endl;
    cout<<"Age of employee "<<(i+1)<<" is :"<<age<<endl;
}

int main(){
  Employee e[5];
  
  for(int i=0;i<5;i++){
    e[i].getdata(i);
  }

  for(int i=0;i<5;i++){
    e[i].Display(i);
  }

  return 0;
}