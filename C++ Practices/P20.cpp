// Passing Parameters to Base-Class Constructor

#include<bits/stdc++.h>
using namespace std;
class base {
   protected:
   int i;
   public:
   base(int x){
     i=x;
     cout<<"Constructer invoked (base)"<<endl;
   }
   ~base(){
     cout<<"Distructor invoked (base)"<<endl;
   }

};

class derived : public base {
   int j;
   public:
   derived(int x,int y):base(y){
     j=x;
     cout<<"Constructer invoked (derived)"<<endl;
   }
   ~derived(){
     cout<<"Distructor invoked (derived)"<<endl;
   }
   void show(){
    cout<<i<<" "<<j<<endl;
   }
};

int main(){
 derived obj(2,3);
 obj.show();
 return 0;
}