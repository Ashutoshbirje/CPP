#include<iostream>
using namespace std;
typedef struct student
{
    int roll_num;
    float Fee;
    char fav_char;
}ash;

int main(){
 ash s1;
 s1.roll_num=23;
 s1.Fee=2344;
 s1.fav_char='e';
 ash s2;
 s2.roll_num=24;
 s2.Fee=2345;
 s2.fav_char='t';
 ash s3;
 s3.roll_num=25;
 s3.Fee=2899;
 s3.fav_char='r';
 ash s4;
 s4.roll_num=27;
 s4.Fee=2357;
 s4.fav_char='j';
 
cout<<"The roll number of ram is "<<s1.roll_num<<endl;
cout<<"The Fee of ram is "<<s1.Fee<<endl;
cout<<"The favrite letter of ram is "<<s1.fav_char<<endl;
cout<<endl;
cout<<"The roll number of ritesh is "<<s2.roll_num<<endl;
cout<<"The Fee of ritesh is "<<s2.Fee<<endl;
cout<<"The favrite letter of ritesh is "<<s2.fav_char<<endl;
cout<<endl;
cout<<"The roll number of sunny is "<<s3.roll_num<<endl;
cout<<"The Fee of sunny is "<<s3.Fee<<endl;
cout<<"The favrite letter of sunny is "<<s3.fav_char<<endl;
cout<<endl;
cout<<"The roll number of rohan is "<<s4.roll_num<<endl;
cout<<"The Fee of rohan is "<<s4.Fee<<endl;
cout<<"The favrite letter of rohan is "<<s4.fav_char<<endl;
return 0;
}