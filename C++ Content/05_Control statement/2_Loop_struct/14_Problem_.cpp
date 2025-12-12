#include<iostream>
using namespace std;
int main(){
    cout<<"print 1 to n number ";
    int n;
    cin>>n;
// for (int i = 1; i <= n; i++)
// {
//    cout<<i<<endl;
// }

int i=1;
for ( ; ; )
{
    /* code */
    if(i<=n){
        cout<<i<<endl;
    }
    else{
        break;
    }
    i++;
}


// for (int i = 0,j=0; i < n && j<3; i++,j++)
// {
//     /* code */
//     cout<<i<<" "<<j<<endl;
// }


return 0;
}