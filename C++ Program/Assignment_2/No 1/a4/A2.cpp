/*Write a CPP Program to Find Frequency (count) of vowels and consonants (character wise)
 in below String using class and object.
“CPP is easy and great and Python is also great”*/

#include<iostream>
using namespace std;
class Counter{
    public:
    string S;
    int count1=0;
    int count2=0;
    void Scan(void){
      cout<<endl;
      cout<<" CPP is easy and great and Python is also great"<<endl;
      cout<<endl;
      cout<<"Enter the above string :"<<endl;
      cout<<endl;
      getline(cin,S);
    }
    void count_V_C(){
         for(int i=0;i<S.length();i++){
            count(S.at(i));
         }
         Display(count1,count2);
     }
    void count(char c){
       switch (c)
       {
       case 'a':
        count1++;
        break;
        case 'e':
        count1++;
        break;
        case 'i':
        count1++;
        break;
        case 'o':
        count1++;
        break;
        case 'u':
        count1++;
        break;
        case 'A':
        count1++;
        break;
        case 'E':
        count1++;
        break;
        case 'I':
        count1++;
        break;
        case 'O':
        count1++;
        break;
         case 'U':
        count1++;
        break;
        case ' ':
        count2++;
        break;
       default:
        break;
       }
    }
    void Display(int count1,int count2){
      cout<<endl;
      cout<<"Number of vowels     :"<<count1<<endl;
      cout<<"Number of consonants :"<<S.length()-count1-count2<<endl;
    }
    };
int main(){
    Counter a1;
    a1.Scan();
    a1.count_V_C();
return 0;
}

// #include<iostream>
// using namespace std;
// class counter
// {
//   string str;
// public:
//  void getstr(){
//   cout<<"ENTER ABOVE STRING :"<<endl;
//   getline(cin,str);
//   int v=count_v(str);
//   int c=str.length()-v-count_(str);
//   cout<<"V "<<v<<endl;
//   cout<<"C "<<c<<endl;
//  }
//  int count_(string str){
//   int count1=0;
//   int i=0;
//   while (str[i]!='\0')
//   {
//     char c=str[i];
//      switch (c)
//        {
//         case ' ':
//         count1++;
//         break;
//        default:
//         break;
//        }
//        i++;
//   }
//   return count1;
//  }
//  int count_v(string str){
//   int i=0;
//   int count1=0;
//   while (str[i]!='\0')
//   {
//     char c=str[i];
//      switch (c)
//        {
//         case 'a':
//         count1++;
//         break;
//         case 'e':
//         count1++;
//         break;
//         case 'i':
//         count1++;
//         break;
//         case 'o':
//         count1++;
//         break;
//         case 'u':
//         count1++;
//         break;
//         case 'A':
//         count1++;
//         break;
//         case 'E':
//         count1++;
//         break;
//         case 'I':
//         count1++;
//         break;
//         case 'O':
//         count1++;
//         break;
//          case 'U':
//         count1++;
//         break;
//        default:
//         break;
//        }
//        i++;
//   }
//   return count1;
//  }
// };
// int main(){
// cout<<"CPP is easy and great and Python is also great"<<endl;
// counter c;
// c.getstr();
// return 0;
// }