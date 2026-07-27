#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
     // Need to creat ractangle
    // row > m , cols>5 
    int m;
    cout<< "Enter number of row :";
    cin>>m;
    int n;
    cout<< "Enter numbers of cols :";
    cin>>n;
    for(int i =1; i<=m; i++){//rows=m
        for( int j=1; j<=n; j++){//cols=n
             cout<<"* ";
        }  
        cout<<endl;
    }

    return 0;
}