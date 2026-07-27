#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n;
    cin>>n;
    //1 3 5 7 9 
    for(int i = 1; i<=2*n-1; i+=2) // using the nth term formula of ap a=a+(n-1)d
    cout<<i<<" ";
    return 0;
}