/*Write a program to accept an email address and throw an exception if the 
given string does not contain '@' symbol in itTo perform this assignment, 
use of exception and its keywords is mandatory.Use of multiple try-catch 
statements is mandatory to perform this assignment.Provide specific ERROR 
names for the errors occurring during the exception handling*/
#include<iostream>
using namespace std;
int main(){
string str;
cout<<"Enter your email address : ";
cin>>str;
try
{
    int i=0;
    int flag=0;
    while(str[i]!='\0'){
        if(str[i]=='@'){
            flag=1;
            break;
        }
        i++;
    }
    if(flag==1){
     cout<<"       :       THANK YOU        :"<<endl;
     cout<<"       : YOUR EMAIL IS VERIFIED :"<<endl;
    }
    else{
      throw "       : YOUR EMAIL IS INVALIED :";
    }
}
catch(const char*b)
{
   cerr << b << '\n';
}


return 0;
}