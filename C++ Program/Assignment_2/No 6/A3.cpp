/*Write a program for a function template for finding the minimum value contained in 
an array.
Expected Output:
The minimum value of array (6,8,3,1,9) is = 1
The minimum value of array (1.3,1.5,0.5,0.200,2.5) is = 0.200*/
#include<bits/stdc++.h>
using namespace std;
template<class T>
T call_min(T arr[],int size){
    T min;
    sort(arr,arr+size);
    min=arr[0];
    return min;
}
int main(){
int int_arr[5]={6,8,3,1,9};
float float_arr[5]={1.3,1.5,0.5,0.200,2.5};
int a=call_min(int_arr,5);
float b=call_min(float_arr,5);
cout<<"The minimum value of array (6,8,3,1,9) is = "<<a<<endl;
cout<<"The minimum value of array (1.3,1.5,0.5,0.200,2.5) is = "<<b<<endl;
return 0;
}