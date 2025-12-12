//reverse
#include<iostream>
using namespace std;
void rev(char name[20],int n){
    int s=0;
    int e=n-1;
    while (s<e){
        swap(name[s++],name[e--]);
    }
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
//using logic
for(int i=count-1;i>=0;i--){
 cout<<name[i];
}
cout<<"\n";
//using logic function
rev(name,count);
cout<<name;
return 0;
}
