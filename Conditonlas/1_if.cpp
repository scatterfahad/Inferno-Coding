#include<iostream>
using namespace std;
int main(){
  int n;
  cout << "input numbers ";
  cin >> n;
  //if(condition)
  if(n%2==0) cout << "even number";
  if(n%2!=0) cout << "odd number";
     return 0;
}