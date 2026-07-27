#include <bits/stdc++.h>
using namespace std;
void print(int n){
    cout<<n<<endl;
    print(n-1);
}
int main() {
    print(3); 
    return 0;
}
