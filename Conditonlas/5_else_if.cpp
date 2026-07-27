#include<iostream>
using namespace std;
int main(){


    int cp;
    cout<<"Enter cost price : ";
    cin>>cp;
    int sp;
    cout<<"Enter selling price : ";
    cin>>sp;
    if(sp>cp){
        cout<<"Profit"<<sp-cp;
    }
    else if(sp<cp){
        cout<<"Loss"<<cp-sp;
    }
    else{
        cout<<"No profit or no loss";
    }
return 0;
}