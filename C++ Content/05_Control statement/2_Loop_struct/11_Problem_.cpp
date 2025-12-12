#include<iostream>
using namespace std;
int main(){
int n;
cin>>n;
int i=2;
int flag=0;
while (i<=n-1)
{
    if(n%i==0){
        flag=1;
        break;
    }
    else{
        flag=0;
    }
    i++;
}
if(flag==0 && n>1){
   cout<<"PRIME"<<endl;
}
else{
  cout<<"NOT PRIME"<<endl;
}
return 0;
}