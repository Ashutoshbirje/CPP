#include<iostream>
using namespace std;
class vector{
    public:
 int * arr;
 int siz_e;
 vector(int a){
    siz_e=a;
    arr=new int[siz_e];
 }
 int dot_pro(vector &v){
  int d=0;
  for (int i = 0; i < siz_e; i++)
  {
    d+=this->arr[i]*arr[i];
 
  }
     return d;
 }
};
int main(){
vector v1(3);
v1.arr[0]=4;
v1.arr[1]=4;
v1.arr[2]=4;
vector v2(3);
v2.arr[0]=4;
v2.arr[1]=4;
v2.arr[2]=4;
int a=v1.dot_pro(v2);
cout<<a<<endl;
return 0;
}