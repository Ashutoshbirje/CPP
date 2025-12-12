#include <iostream>
#include <vector>
using namespace std;
int main()
{

    // initilaization
    vector<int> v;

    cout << "Capacity :" << v.capacity() << endl; // total memory allocation
    cout << "Size     :" << v.size() << endl;     // no of element in the vector

    // double size concept
    // To insert an element

    v.push_back(0);
    cout << "Capacity :" << v.capacity() << endl;
    cout << "Size     :" << v.size() << endl;
    v.push_back(1);
    cout << "Capacity :" << v.capacity() << endl;
    cout << "Size     :" << v.size() << endl;
    v.push_back(2);
    cout << "Capacity :" << v.capacity() << endl;
    cout << "Size     :" << v.size() << endl;
    v.push_back(3);
    cout << "Capacity :" << v.capacity() << endl;
    cout << "Size     :" << v.size() << endl;
    v.emplace_back(4); // low time

    v.insert(v.begin() + 5, 73);

    // printing vector element

    cout << endl;
    cout << "printing vector element " << endl;
    for (int i : v)
    {
        cout << i << " ";
    }

    cout << endl;
    cout << endl;

    for (int i = 0; i < v.size(); i++)
    {
        cout << v[i] << " " << v.at(i) << endl;
    }

    cout << endl;
    cout << endl;

    // check element on particular position
    cout << "The element at position 2 is :" << v.at(2) << endl;
    cout << "The element at position 2 is :" << v[2] << endl;

    // printing first position
    cout << "Vector element at first position :" << v.front() << endl;

    // printing last position
    cout << "Vector element at last position :" << v.back() << endl;

    // To remove an element
    // before pop
    for (int i : v)
    {
        cout << i << " ";
    }
    cout << endl;

    // //To remove last element
    v.pop_back();

    // after pop
    for (int i : v)
    {
        cout << v[i] << " ";
    }
    cout << endl;

    cout << endl;

    // //To remove element in range
    v.erase(v.begin() + 3, v.begin() + 4);
    cout << v.size() << endl;

    // //To erase all element
    // before clear
    cout << "Size ->" << v.size() << endl;
    cout << "Capacity ->" << v.capacity() << endl;
    // after clear
    v.clear();
    cout << "Size ->" << v.size() << endl;
    cout << "Capacity ->" << v.capacity() << endl;

    // special assingnment
    vector<int> arr = {1, 2, 10, 12, 15};

    // fill Constructor
    vector<int> v1(5, 1);
    for (int i : v1)
    {
        cout << i << " ";
    }

    cout << endl;
    vector<int> v2(v1);
    for (int i : v2)
    {
        cout << i << " ";
    }

    cout << endl;
    vector<int> v3(v2.begin(), v2.end());
    for (auto i : v3)
    {
        cout << i << " ";
    }

    cout << endl;
    vector<int> v4(v3.begin(), v3.begin() + 2);
    for (auto i : v4)
    {
        cout << i << " ";
    }
    cout << endl;

    // swap
    vector<int> v5(6, 5);
    for (auto i : v5)
    {
        cout << i << " ";
    }
    cout << endl;

    // fill constructor
    vector<int> v6(6, 6);
    for (auto i : v6)
    {
        cout << i << " ";
    }
    cout << endl;

    swap(v5, v6);

    for (auto i : v5)
    {
        cout << i << " ";
    }
    cout << endl;

    for (auto i : v6)
    {
        cout << i << " ";
    }

    // //2d
    vector<vector<int>> v7(10, vector<int>(20, 0));

    vector<vector<int>> v8 = {{1, 2, 3}, {4, 5, 6}, {7, 8, 9}};

    int row=v8.size();
    int col=v8[0].size();
 
    for (int i = 0; i < row; i++)
    {
        for (int j = 0; j < col; j++)
       {
         cout<<v8[i][j]<<" ";
       }
       cout<<endl;
    }
    
    for (auto j:v8)
    {
        for (auto i:j)
        {
           cout<<i<<" ";
        }
        cout<<endl;
    }

    // //3d

    return 0;
}