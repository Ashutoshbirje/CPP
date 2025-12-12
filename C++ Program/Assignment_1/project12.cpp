// This program is created by Ashutosh Birje
// PRN 22510057
// This program is about to print transpose of 2*2 matrix
#include<iostream>
using namespace std;
int main(){
int i, j;
      int matrix[2][2]= {{1,2}, {3,4}};
        cout<<" matrix:\n"<<endl;
        for (int i = 0; i < 2; i++)
        {
            for (int j = 0; j < 2; j++)
            cout<<matrix[i][j]<<" ";
            cout<<"\n";
        }

        {cout<<"The transpose of matrix is:\n"<<endl;}
        for (int i=0;i<2;i++)
        {
            for(int j=0;j<2;j++)
            if (i>j||j>i) 
            {cout<<matrix[j][i]<<" ";}
            else
            {cout<<matrix[i][j]<<" ";}
             cout<<"\n";
        }
   
return 0;
}