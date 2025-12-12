#include<iostream>
#include<bitset>
using namespace std;
int main(){
   bitset<32>bt(3);
   cout<<bt<<endl;
   cout<<bt.all()<<endl;
   cout<<bt.any()<<endl;
   cout<<bt.count()<<endl;
   cout<<bt.flip()<<endl;
   cout<<bt.flip(4)<<endl;
   cout<<bt.none()<<endl;
   cout<<bt.set()<<endl;
   cout<<bt.set(4)<<endl;
   cout<<bt.set(4,0)<<endl;
   cout<<bt.reset()<<endl;
   cout<<bt.reset(4)<<endl;
   cout<<bt.test(5)<<endl;  
   return 0;
}