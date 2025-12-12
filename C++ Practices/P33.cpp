// Try-catch block in function
#include<bits/stdc++.h>
using namespace std;

void division(int i,int j){
  try{
      if(j==0){
        throw(0);
      } else {
        cout<<"Division (i/j) :" <<(i/j)<<endl;
        throw "Compilation done successfully !";
      }
  } catch(int b){
    cout<<"Error Occured !"<<endl;
  } catch(const char*b){
    cout<<"Compilation done successfully !"<<endl;
  }
}

int main(){
  division(25,1);
  division(25,2);
  division(25,0);
  division(25,1);
  return 0;
}