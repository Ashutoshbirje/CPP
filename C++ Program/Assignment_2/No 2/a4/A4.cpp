// 4. Create a class Operations with overloaded functions named operate:
//  One that returns the sum of two integers.
//  One that returns the product of two doubles.
//  One that concatenates two strings.
//  In the main function, create an object of Operations and use it to perform the three 
// operations and print the results.
#include<iostream>
using namespace std;
class operations{
    string s1,s2,s3;
    public:
    int operate(int x,int y){
        return x+y;
    }
    double operate(double x,double y){
    return x*y;
    }
    string operate(string x,string y){
    s1=x;
    s2=y;
    s3=s1.append(s2);
    return s3;
    }
};
int main(){
    operations sum,product,cnct;
    cout<<"sum of two integer : "<<sum.operate(3,4)<<endl;
    cout<<"product of two doubles : "<<product.operate(5.3,7.6)<<endl;
    cout<<"concatenates  of a two strings : "<<cnct.operate("ashu","tosh")<<endl;
    return 0;
}