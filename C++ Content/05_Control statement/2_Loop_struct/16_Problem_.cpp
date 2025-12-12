// binary to decimal conversion
#include<bits/stdc++.h>
using namespace std;
int main(){
int n;
cin>>n;
int ans=0;
int i=0;
while (n>0)
{
    int rev;
    rev=n%10;
    n=n/10;
    if(rev==1){
      ans=pow(2,i)+ans;
    }
    i++;
}
cout<<ans;
return 0;
}