#include<iostream>
using namespace std;
class shop{
    int ID;
    int cost;
    public:
    void set_data(int a,int b){
        ID=a;
        cost=b;
    }
    void getdata(){
        cout<<"The ID of product is :"<<ID<<endl;
        cout<<"The cost of product is :"<<cost<<endl;
    }
};
int main(){
    //pointing in two ways
    // int a=90;
    // int *ptr1=&a;
    //pointing in one way 
    // int *ptr2=new int(34);
    
//***************creating single object*********
 shop *ptr=new shop;
 ptr->set_data(23,65);
 ptr->getdata();

//***************creating multiple object*******
 shop *ptr1=new shop[2];
 shop *tempptr1=ptr1;
 for (int i = 0; i < 2; i++)
 {
    /* code */
    int a,b;
    cout<<"Enter the details of shop item "<<i+1<<endl;
    cout<<"Enter ID :";
    cin>>a;
    cout<<"Enter cost :";
    cin>>b;
    // (*ptr1).set_data(a,b);
    (ptr1)->set_data(a,b);
    ptr1++;
 }
for (int i = 0; i < 2; i++)
 {
     cout<<"The details of shop item "<<i+1<<endl;
    //  (*ptr1).getdata();
     (tempptr1)->getdata();
    tempptr1++;
 }
return 0;
}