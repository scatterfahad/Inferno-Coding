#include<iostream>
using namespace std;
int main(){
    int x , y , z;
    cin >> x >> y >> z;
    if(x>y){ // y can never be the greatest
        if(x>z){
            cout<<x<<" is greatest";
         }
         else{
            cout<<z<<" is greatest";
         }
    }
    else{ 
        if(y>z){
            cout<<y<<" is greatest";
        }
        else{
            cout<<z<<" is greatest";
        }
        }
return 0;
    }
   