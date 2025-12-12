//this program is about printing star pattern
#include<iostream>
using namespace std;
int main(){
int i,j;
    for(i=0;i<5;i++)
    {for(j=0;j<5;j++)
           {cout<<"* ";}
           cout<<"  \n";
    }
       cout<<"  \n";

    for(i=0;i<5;i++)
    {for(j=0;j<=i;j++)
           {cout<<"* ";}
           cout<<"  \n";
    }
       cout<<"  \n";

    for(i=0;i<5;i++)
    {for(j=0;j<5;j++)
         { if(j<i)
           {printf("  ");}
          else
           {cout<<"* ";}}
           cout<<"  \n";
    }
       cout<<"  \n";
       
    for(i=0;i<5;i++)
    {for(j=5;j>i;j--)
           {cout<<"* ";}
           cout<<"  \n";
    }

return 0;
}



//     printf pattern 
//               *
//             * * 
//           * * *
//         * * * *
//       * * * * *






