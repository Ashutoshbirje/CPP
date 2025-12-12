#include<bits.\stdc++.h>
using namespace std;
class product
{
private:
    /* data */
    int id;             // 4
    string name;     // 100
    int mrp;            // 4
    int selling_price;  // 4
    //      size of object 112
public:
    product(/* args */);
    product(int id,string n,int mrp,int selling_price);
    product(product &x){
        this->id=x.id;
        this->mrp=x.mrp;
        this->selling_price=x.selling_price;
        this->name=x.name;
    }
    ~product();

    //setter
    void setMrp(int price){
        mrp=price;
    }
    void setsellingprice(int price){
       selling_price=price;
    }

    //getter
    int getMrp(){
        return mrp;
    }
    int getsellingprice(){
        return selling_price;
    }

    // member function
    void showdetails(){
        cout<<"Product id : "<<id<<endl;
        cout<<"Product name : "<<name<<endl;
        cout<<"Product mrp : "<<mrp<<endl;
        cout<<"Product selling price : "<<selling_price<<endl;
    }
};

product::product(/* args */)
{
    // cout<<"Inside the constructor"<<endl;
}
product::product(int id,string n,int mrp,int selling_price){
  this->id=id;
  this->mrp=mrp;
  this->selling_price=selling_price;
  this->name=n;
}
product::~product()
{
    // cout<<"Inside the distructor"<<endl;
}

int main(){
  product camera(1,"Intel",23000,28000);
//   cout<<sizeof(camera);

//   cout<<camera.mrp<<endl;
//   cout<<camera.id<<endl; throw an error cause as it is in private state

//    camera.setMrp(1000);
//    camera.setsellingprice(200);

//    cout<<"The price of camera is :"<<camera.getMrp()<<endl;
//    cout<<"The selling price of the camera is :"<<camera.getsellingprice()<<endl;

   camera.showdetails();
   
   product webcamera(camera);
   webcamera.showdetails();
  return 0;
}