#include<iostream>
using namespace std;
class BankDeposite{
   int principle;
   int years;
   float rate;
   int returnvalue;
   public:
   BankDeposite();
   BankDeposite(int p,int y,float r);
   BankDeposite(int p,int y,int r);
   void show();
};
BankDeposite::BankDeposite(){
    principle=0;
    years=0;
    rate=0;
    returnvalue=principle;
}
BankDeposite::BankDeposite(int p,int y,float r){
    principle=p;
    years=y;
    rate=r;
    returnvalue=principle;
    for (int i = 0; i < y; i++)
    {
       returnvalue=returnvalue*(1+rate);
    }
}
BankDeposite::BankDeposite(int p,int y,int r){
    principle=p;
    years=y;
    rate=float(r)/100;
    returnvalue=principle;
    for (int i = 0; i < y; i++)
    {
       returnvalue=returnvalue*(1+rate);
    } 
}
void BankDeposite::show(){
    
  cout<<"Your principle value was "<<principle<<endl;
  cout<<"Return value after "<<years<<" years is "<<returnvalue<<endl;
    
}
int main(){
  BankDeposite c1,c2,c3;
  int p,y;
  float r;
  int R;
  c3.show();
  
  cout<<"Enter the value of p,y,r :";
  cin>>p>>y>>r;
  c1=BankDeposite(p,y,r);
  c1.show();

  cout<<"Enter the value of p,y,R :";
  cin>>p>>y>>R;
  c2=BankDeposite(p,y,R);
  c2.show();
return 0;
}