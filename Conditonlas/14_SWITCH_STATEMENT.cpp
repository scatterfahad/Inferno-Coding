// #include <bits/stdc++.h>
// using namespace std;

// int main() {
//     ios::sync_with_stdio(false);
//     cin.tie(nullptr);
//      int n1;
//      cin>>n1;
//      char op;
//      cin>>op;
//      int n2;
//      cin>>n2;
//      if(op=='+') cout<<n1+n2;
//      if(op=='-') cout<<n1-n2;
//      if(op=='*') cout<<n1*n2;
//      if(op=='/') cout<<n1/n2;
//     return 0;
// }
#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
     int n1; // Number 1
     cin>>n1;
     char op; //Operator
     cin>>op;
     int n2; // Number 2
     cin>>n2; 
     switch(op){
     case '+':
     cout<<n1+n2<<endl;
     break;
     case '-':
     cout<<n1-n2<<endl;
     break;
     case '*':
     cout<<n1*n2<<endl;
     break;
     case '/':
     cout<<n1/n2<<endl;
     break;
     default:
     cout<<"Invalid Operator";
     }
    return 0;
}