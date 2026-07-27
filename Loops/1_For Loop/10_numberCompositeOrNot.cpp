#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
     int n;
     cin>>n;
     bool flag = true;//true means prime
     for(int i = 2; i<=n/2; i++){
        if(n%i==0){
            // cout<<i<<" ";
           // cout<<"Composite";(giving composite to every number)
           flag = false; //false means composite
            break;
        }
     }
     if(n==1)cout<<"Neither Prime Nor Composite";
     else if(flag==true)cout<<"Prime"; 
     else cout<<"Composite";
    return 0;
}