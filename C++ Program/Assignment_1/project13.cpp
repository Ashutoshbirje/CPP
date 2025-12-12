// This program is created by Ashutosh Birje
// PRN 22510057
// This program is about Multiplication of matrix 
#include<iostream>
using namespace std;
int main(){
int m,sum=0;
    {   int a1[3][3]={{1, 2, 3}, {4, 5, 6}, {7, 8, 9}};
        cout<<"MATRIX A:"<<endl;
        for (int i = 0; i < 3; i++)
        {
            for (int j = 0; j < 3; j++)
               cout<<a1[j][i]<<" ";
               cout<<"\n";
        } 
           cout<<"\n";

        cout<<"MATRIX B:"<<endl;
          int b2[3][3]={{1, 2, 3}, {4, 5, 6}, {7, 8, 9}} ;
        for (int  k= 0;  k< 3; k++)
        {
            for (int l = 0; l< 3;l++)
                cout<<b2[k][l]<<" ";
            cout<<"\n";
        }    
         cout<<"\n";
         int i,l;
         int result[i][l];
    
      


         cout<<"MATRIX AB:"<<endl;
         cout<<"\n";
         for(int i=0;i<3;i++)
        {for(int j=0;j<3;j++)
         {// print the result  
           cout<< result[i][j];
         }  cout<<"\n";
        }
      
    }
return 0;
}