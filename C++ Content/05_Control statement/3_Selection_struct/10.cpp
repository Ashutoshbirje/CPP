//*********selection structure************
/* 
   1)if-else
   2)if-else if-else
   3)nasted if 
   4)switch-case statement
*/

#include<iostream>
using namespace std;
int main(){
int age;
cout<<"Enter your age :";
cin>>age;
if(age<18)
{
    cout<<"You are not allow to come party";
}
else if (age==18){
    cout<<"You are kid and allow to come party with kid pass";
}
else{
    cout<<"You are allow to come party";
}
return 0;
}