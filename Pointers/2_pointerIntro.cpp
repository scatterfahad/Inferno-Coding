#include <bits/stdc++.h>
using namespace std;

int main() {
    int x = 3;
    int* p;
    p = &x;
    cout<<&x<<endl;
    cout<<p<<endl;
    cout<<*p<<endl; //star operator
    cout<<&p<<endl;
    return 0;
}
// access the value of the variable whose adress is in the 
// pointers usignt derefernce ( * )operator