#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n;
    cin>>n;
    int f = 1 ;//store highest factor
    for(int i = 1 ; i<n; i++){
        if(n%i==0) f = i;
    } 
    cout<<f;
    return 0;
}