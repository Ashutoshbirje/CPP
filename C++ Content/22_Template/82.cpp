#include<iostream>
using namespace std;
template<class T1,class T2>
float funAvg(T1 a,T2 v){
    float avg;
    avg=(float)(a+v)/2;
    return avg;
}
int main(){
 float a;
  a=funAvg(3.5,6);
 cout<<a<<endl;
return 0;
}