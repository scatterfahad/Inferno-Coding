#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n;
    cin>>n;
    // 4 7 10 13
    int a = 4;
    for(int i = 1 ; i<=n; i++){
        cout<<a<<" ";
        a = a + 3;
    } 
    return 0;
}