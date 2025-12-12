#include<iostream>
using namespace std;
int main(){
int arr[4]={12,32,12,33};
for (int i = 0; i < 4; i++)
{ 
    cout<<"The value of mark at "<<i<<" is "<<arr[i]<<endl;
}
cout<<endl;

int i=0;
while(i<4){
    cout<<"The value of mark at "<<i<<" is "<<arr[i]<<endl;
    i++;
}
cout<<endl;

int j=0;
do
{ 
    cout<<"The value of mark at "<<j<<" is "<<arr[j]<<endl;
    j++;
} while (j<4);

return 0;
}