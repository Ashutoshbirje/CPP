#include <iostream>
#include <queue>
using namespace std;
int main()
{

    // // // max heap (first element is always greater)
    // priority_queue<int> maxi;

    // // insert
    // maxi.push(1);
    // maxi.push(2);
    // maxi.push(3);
    // maxi.push(4);
    // maxi.push(3);

    // // size of queue
    // cout << "The size of queue is " << maxi.size() << endl;

    // // // first element
    // cout << "The element present at first position is " << maxi.top() << endl;

    // // // remove an element
    // maxi.pop();

    // // // first element
    // cout << "The element present at first position is " << maxi.top() << endl;

    // // // remove an element
    // maxi.pop();

    // // // PRINT ALL ELEMENT OF QUEUE
    // int n=maxi.size();
    // for (int i = 0; i < n; i++)
    // {
    //     cout<<maxi.top()<<" ";
    //     maxi.pop();
    // }
    // cout<<endl;

    // // min heap (first element is always lower)
    priority_queue<int, vector<int>, greater<int>> mini;
   
    // insert
    mini.push(1);
    mini.push(2);
    mini.push(3);
    mini.push(4);
    mini.push(3);

    // size of queue
    cout << "The size of queue is " << mini.size() << endl;

    // // first element
    cout << "The element present at first position is " << mini.top() << endl;

    // // remove an element
    mini.pop();

    // // first element
    cout << "The element present at first position is " << mini.top() << endl;

    // // remove an element
    mini.pop();

    // PRINT ALL ELEMENT OF QUEUE
    int n=mini.size();
    for (int i = 0; i < n; i++)
    {
        cout<<mini.top()<<" ";
        mini.pop();
    }
    cout<<endl;

    return 0;
}