#include<iostream>
#include<vector>
//https://cplusplus.com/reference/vector/vector/
using namespace std;
template<class T>
void display(vector<T>&v){
    for (int i = 0; i < v.size(); i++)
    {
        cout<<v.at(i)<<" ";
    }   
    cout<<endl;
}
int main(){
//decleration of vector
vector<int>ans1;//zero size vector
ans1.push_back(3);
display(ans1);
vector<char>ans2(4);//4 element char vector
ans2.push_back('a');
display(ans2);
vector<char>ans3(ans2);//4 element char vector from ans2
ans3.push_back('v');
display(ans3);
vector<int>ans4(4,6);//4 element vector of 6s
display(ans4);



return 0;
}