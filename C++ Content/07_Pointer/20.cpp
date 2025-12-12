#include<iostream>
using namespace std;

// fnx prototype
void swap(int a,int b);
void swap_ptr(int* a,int* b);
void swap_pr(int &a,int &b);
int & swap_prs(int &a,int &b);

// call by value
void swap(int a,int b){
    int temp=a;
    a=b;
    b=temp;
}

//call by reference using pointer
void swap_ptr(int* a,int* b){
    int temp;
    temp=*a;
    *a=*b;
    *b=temp;
}

//call by reference using refernce variable
void swap_pr(int &a,int &b){
    int temp;
    temp=a;
    a=b;
    b=temp;
}

int & swap_prs(int &a,int &b){
    int temp;
    temp=a;
    a=b;
    b=temp;
    return a;
}

int main(){
int a=4,b=6;
cout<<"The value of a is "<<a<<" The value of b is "<<b<<endl;
swap(a,b);
cout<<"call by value"<<endl;
//value of(actual parameter) is copy in (formal parameter)
//value of actual parameter does not change
cout<<"The value of a is "<<a<<" The value of b is "<<b<<endl;
cout<<endl;

cout<<"The value of a is "<<a<<" The value of b is "<<b<<endl;
swap_ptr(&a,&b);
cout<<"call by reference"<<endl;
//address of(actual parameter) is copy in (formal parameter)
//value of actual parameter change
cout<<"The value of a is "<<a<<" The value of b is "<<b<<endl;
cout<<endl;

cout<<"The value of a is "<<a<<" The value of b is "<<b<<endl;
swap_pr(a,b);
cout<<"call by reference"<<endl;
//address of(actual parameter) is copy in (formal parameter)
//value of actual parameter change
cout<<"The value of a is "<<a<<" The value of b is "<<b<<endl;
cout<<endl;

// doubt
cout<<"The value of a is "<<a<<" The value of b is "<<b<<endl;
swap_prs(a,b)=234;
cout<<"call by reference"<<endl;
//address of(actual parameter) is copy in (formal parameter)
//value of actual parameter change
cout<<"The value of a is "<<a<<" The value of b is "<<b<<endl;

return 0;
}