// This program is created by Ashutosh Birje
// PRN 22510057
//This program is about Multiplication table (input Number)
#include<iostream>
using namespace std;
int main(){
int a;
cout<<"Enter the number for multiplication table : ";
cin>>a;
// for(int i=1;i<=10;i++){
//  cout<<"      "<<a*i<<"\n";
// }


// int i=1;
// while(i<=10){
//     cout<<"      "<<a*i<<"\n";
//     i++;
// } 

// int i=1;
// do{
//     cout<<"      "<<a*i<<"\n";
//     i++;
// }while(i<=10);

int i=1;
lable:
if(i==10){
  cout<<"      "<<a*i<<"\n";  
  goto end;
}
else{
  cout<<"      "<<a*i<<"\n";
  i++;
  goto lable;
}
end:
return 0;
}
