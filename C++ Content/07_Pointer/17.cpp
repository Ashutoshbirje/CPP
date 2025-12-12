//pointer arithmatic
#include<iostream>
using namespace std;
int main(){
int arr[4]={12,32,12,33};
int*ptr=arr;
cout<<*(++ptr)<<endl;
cout<<*(ptr++)<<endl;
cout<<"The address of (arr)   is "<<arr<<endl;
cout<<"The address of (arr+1) is "<<(arr+1)<<endl;
cout<<"The address of (arr+2) is "<<(arr+2)<<endl;
cout<<"The address of (arr+3) is "<<(arr+3)<<endl;
cout<<endl;
cout<<"The address of (ptr)   is "<<ptr<<endl;
cout<<"The address of (ptr+1) is "<<(ptr+1)<<endl;
cout<<"The address of (ptr+2) is "<<(ptr+2)<<endl;
cout<<"The address of (ptr+3) is "<<(ptr+3)<<endl;
cout<<endl;
cout<<"The value of *(ptr)     is "<<*ptr<<endl;
cout<<"The value of *(ptr+1) is "<<*(ptr+1)<<endl;
cout<<"The value of *(ptr+2) is "<<*(ptr+2)<<endl;
cout<<"The value of *(ptr+3) is "<<*(ptr+3)<<endl;
cout<<endl;
cout<<"The value of arr[0] is "<<arr[0]<<endl;
cout<<"The value of arr[1] is "<<arr[1]<<endl;
cout<<"The value of arr[2] is "<<arr[2]<<endl;
cout<<"The value of arr[3] is "<<arr[3]<<endl;
return 0;
}