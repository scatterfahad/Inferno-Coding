#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
      int m;
    cout<< "Enter side of square :";
    cin>>m;
      for(int i =1; i<=m; i++){//rows=m
        int a=1;
        for(int j = 1; j<=i; j++){
          cout<<a<<" ";
          a+=2;
        }
        cout<<endl;
      }
    return 0;
}