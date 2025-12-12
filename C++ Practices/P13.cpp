// Static (function / member function / member method) in class 
#include <bits/stdc++.h>
using namespace std;
class A {
    static void show3();
public:
    static int x;
    static void show1() {
        cout << "x = " << x << endl;
    }
    static void show2();
    void show4(){
        cout << "x = " << x << endl;
    }
};

void A :: show2(){
    cout << "x = " << x << endl;
}

void A :: show3(){
    cout << "x = " << x << endl;
}
int A::x = 5;

int main() {
    A obj;

    // ✅ Recommended way:
    A::show1();
    cout << A::x << endl;

    // ⚠️ Allowed but NOT recommended:
    obj.show1();
    cout << obj.x << endl;
    
    return 0;
}
