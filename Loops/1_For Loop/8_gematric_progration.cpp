#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n;
    cin>>n;
    //1 2 4 8 16
    int a = 1;
    for(int i = 1 ; i<=n; i++){
        cout<<a<<" ";
        a = a*2;
    } 
    return 0;
}