#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
      int m;
    cout<< "Enter side of square :";
    cin>>m;
      for(int i =1; i<=m; i++){//rows=m
        for(int j = 1; j<=i; j++){
            if((i+j)%2==0) cout<<1<<" ";
            else cout<< 0 << " ";
        }
        cout<<endl;
      }
    return 0;
}