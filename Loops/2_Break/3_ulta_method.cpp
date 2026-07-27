#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n;
    cin>>n;
    int f = 1 ;
    for( int i = n/2; i>=1; i--){
        if(n%i==0){
            //cout<<i<<" ";
            f=i;
            break;
        }
       
    }
    cout<<f;
    return 0;
}