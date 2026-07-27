#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
      int m;
    cout<< "Enter number of row :";
    cin>>m;
    int mid = m/2+1;
      for(int i =1; i<=m; i++){//rows=m
        for(int j = 1; j<=m; j++){
            if(i==mid || j==mid) cout<<"* ";
            else cout<<"  ";
        }
        cout<<endl;
      }
    return 0;
}