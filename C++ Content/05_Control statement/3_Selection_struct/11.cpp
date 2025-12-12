#include<iostream>
using namespace std;
int main(){
int mark;
cout<<"enter your marks :"<<endl;
cin>>mark;
switch(mark){
    case 35:
    cout<<"You are in orange zone";
    break;
    case 34:
    cout<<"You are in red zone";
    break;
    case 36:
    cout<<"You are in green zone";
    break;
    default:
    cout<<"User is not found";
}
return 0;
}