// break and continue
#include<iostream>
using namespace std;
int main(){
int a;
cout<<"Enter the number for creating multiplication table :";
cin>>a;
for (int i = 1; i <=10; i++)
{
     if(i==3){
        continue;
     }
     else if(i>8){
         break;
     }
     cout<<a*i<<endl;
}
cout<<endl;
return 0;
}