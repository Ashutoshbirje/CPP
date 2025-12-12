#include<iostream>
using namespace std;
int main(){
    int a=9;
    int *ptr=&a;
    cout<<"The value of a is "<<a<<endl;
    cout<<"The value of a is "<<*(ptr)<<endl;
    cout<<"The address of a is "<<&a<<endl;
    cout<<"The address of a is "<<ptr<<endl;
    cout<<"The value of ptr is "<<*ptr<<endl;
    cout<<"The address of ptr is "<<&ptr<<endl;

    //New keyword
    int *p=new int(40);
    cout<<"The value at address p is "<<*(p)<<endl;

    int *arr=new int[3];
    arr[0]=12;
    arr[1]=42;
    arr[2]=72;
    // delete arr;
    //To remove particular element from array
    // delete[] arr;
    //To remove all element from array
    cout<<"The value of arr[0] is "<<arr[0]<<endl;
    cout<<"The value of arr[1] is "<<arr[1]<<endl;
    cout<<"The value of arr[2] is "<<arr[2]<<endl;

    //delete Keyword

return 0;
}