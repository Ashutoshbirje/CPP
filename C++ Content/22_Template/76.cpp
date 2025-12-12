#include<iostream>
using namespace std;
template<class T>
class vector{
    public:
 T * arr;
 int siz_e;
 vector(int a){
    siz_e=a;
    arr=new T[siz_e];
 }
 T dot_pro(vector &v){
  T d=0;
  for (int i = 0; i < siz_e; i++)
  {
    d+=this->arr[i]*arr[i];
 
  }
     return d;
 }
};
int main(){
vector <float> v1(3);
v1.arr[0]=3.8;
v1.arr[1]=5.2;
v1.arr[2]=4.0;
vector <float> v2(3);
v2.arr[0]=4.6;
v2.arr[1]=9.5;
v2.arr[2]=8.4;
float a=v1.dot_pro(v2);
cout<<a<<endl;
return 0;
}