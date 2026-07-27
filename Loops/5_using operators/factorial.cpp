#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n;
    cin>>n;
    int product = 1;
    for(int i = 1 ; i<=n; i++){
        product *=i;
    } 
    cout<<product;
    return 0;
}