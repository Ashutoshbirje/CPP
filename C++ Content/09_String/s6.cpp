#include<bits/stdc++.h>
using namespace std;
int main(){
string str="ASHUDDJTUFN";
cout<<str<<endl;
vector<char>a;
for(int i=0;i<str.length()-1;i++){
    int ch=str[i];
    for(int j=i+1;j<str.length();j++){
       int ch1=str[j];
    //    if(ch>64 && ch1>64){
         if(ch==ch1){
          char C=ch;
          a.push_back(C);
          str[j]='@';
         }
    //    }
      
    }
}

for (int i = 0; i < a.size(); i++)
{
    cout<<a.at(i);
}

return 0;
}