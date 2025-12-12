#include<iostream>
using namespace std;
//fibbonachi series
int main(){
int n=10;
int a=0;
int b=1;
cout<<a<<" "<<b<<" ";
for (int i = 0; i < n; i++)
{
    /* code */
    int next_num=a+b;
     cout<<next_num<<" ";
   a=b;
   b=next_num;
}

return 0;
}