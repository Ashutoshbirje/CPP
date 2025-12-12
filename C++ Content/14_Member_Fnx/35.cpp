#include<iostream>
using namespace std;
class shop{
    int itemid[100];
    int itemprice[100];
    int counter;
    public:
    void initcounter(void);//fnx protocall
    void setprize(void);//fnx protocall
    void displayprize(void);//fnx protocall
};

//fnx defination may be decleared in inside or outside the class
void shop:: initcounter(void){
    counter=0;
    };
    
void shop:: setprize(void){
    cout<<"Enter the item Id of number "<<counter+1<<endl;
    cin>>itemid[counter];
    cout<<"Enter the item prize :"<<endl;
    cin>>itemprice[counter];
    counter++;
}
void shop:: displayprize(void){
   for (int i = 0; i < counter; i++)
   {
    cout<<"The prise of item with id "<<itemid[i] <<" is "<<itemprice[i] <<endl;
   }
   
}

int main(){
shop sk;
sk.initcounter();
int n;
cout<<"Enter the number of item in the shop :";
cin>>n;
//fun call for n item we can use here loop 
for (int i = 0; i < n; i++)
{
    sk.setprize();
}
// sk.setprize();
// sk.setprize();
// sk.setprize();
// sk.setprize();
sk.displayprize();

return 0;
}
