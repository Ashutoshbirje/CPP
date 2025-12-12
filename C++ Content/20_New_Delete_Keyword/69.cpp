#include <iostream>
using namespace std;
class complex
{
public:
    int rea_l;
    int im_g;
    void set_data(int a, int b)
    {
        rea_l = a;
        im_g = b;
    }
    void get_data()
    {
        cout << "The real part of complex number is: " << rea_l << endl;
        cout << "The imaginary part of complex number is :" << im_g << endl;
    }
};
int main()
{
    //   complex c1;
    //   complex *ptr=&c1;
    // complex *ptr = new complex;
    // (*ptr).set_data(23, 34);
    // ptr->set_data(23, 34);//use arrow operator to derefreance the pointer
    // (*ptr).get_data();
    // ptr->get_data();//use arrow operator to derefreance the pointer


    //object array 
    complex *ptr1 = new complex[5];
    for(int i=0;i<5;i++){
           cout<<"Count Number :"<<i+1<<endl;
           (ptr1+i)->set_data(23, 34);
           (ptr1+i)->get_data();
    }
    return 0;
}