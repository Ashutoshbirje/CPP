// Exception handing 
#include<bits/stdc++.h>
using namespace std;
int main(){
  int i=25;
  int j=1;
  float a = 0;
  try{
      if(j==0){
        throw(0);
      } else {
        a = (i/j);
        throw "Compilation done successfully !";
      }
  } catch(int b){
    cout<<"Error Occured !"<<endl;
  } catch(const char*b){
    cout<<"Compilation done successfully !"<<endl;
  }
return 0;
}