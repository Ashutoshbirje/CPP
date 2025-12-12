//check palindrom
#include<iostream>
using namespace std;
bool ch_k(char name[],int n ){
    int s=0;
    int e=n-1;
    while(s<=n)
    {
         if(name[s++]!=name[e--]){
             return false;
         }
    }
    return true;
}

int check_len(char name[20], int count){
     int i = 0;
    while (name[i] != '\0')
    {
        count++;
        i++;
    }
    return count;
}

int main(){
char name[20];
cout<<"Enter your name :";
cin>>name;
int count=check_len(name,0);
int a=ch_k(name,count);
if(a==0){
    cout<<"The given string is not a palindrom";
}
else{
    cout<<"The given string is a palindrom";
}
return 0;
}