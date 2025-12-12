#include<iostream>
using namespace std;
int pow_(int a,int b){
   int ans=1;
   for(int i=1;i<=b;i++){
      ans=ans*a;
   }
   return ans;
}
int main(){
int a,b;
cin>>a>>b;
cout<<pow_(a,b)<<endl;
return 0;
}