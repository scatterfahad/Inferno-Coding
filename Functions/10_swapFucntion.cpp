#include <bits/stdc++.h>
using namespace std;
void swap(int x , int y){
    int temp = x;
    x = y;
    y = temp;
}// pass by value,,
int main() {
    int x = 12;
    int y = 45;
    cout<<x<<" "<<y<<endl;
    swap(x,y);
    cout<<x<<" "<<y<<endl; 
    return 0;
}//it does not work