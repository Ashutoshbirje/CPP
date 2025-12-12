//nesting of member function 
#include<iostream>
#include<string>
using namespace std;
class binary{
  string s;//private variable
  public:
  void read(void);//fnx protocall
  void chk_bin(void);//fnx protocall
  void ones(void);//fnx protocall
  void display(void);//fnx protocall
   int exit(int a);
};
int binary::exit(int a){
    return 0;
}
//fnx defination may be decleared in inside or outside the class
void binary::read(void){
    cout<<"Enter the binary number : "<<endl;
    cin>>s;
    chk_bin();//calling of function without using dot operator
}
void binary::chk_bin(void){
   //calling of function without using dot operator
    for (int i = 0; i < s.length(); i++)
    {
       if(s.at(i)!='0' && s.at(i)!='1'){
         cout<<"Incorrecct binary format"<<endl;
         exit(0);
         break;
       }
    }
    ones();
}
void binary::ones(void){
     display();//calling of function without using dot operator
    for (int i = 0; i < s.length(); i++)
    {
       if(s.at(i)=='0'){
        s.at(i) = '1';
       }
       else if(s.at(i)=='1'){
        s.at(i) = '0';
       }
    }
    cout<<endl;
    display();//calling of function without using dot operator
}
void binary::display(void){
    for (int i = 0; i < s.length(); i++)
    {
       cout<<s.at(i)<<" ";
    }
}


int main(){
 binary b;
 b.read();//fnx call
//  b.chk_bin();
//  b.display();
//  b.ones();
//  cout<<endl;
//  b.display();
return 0;
}