#include<iostream>
using namespace std;
void greet(){
    cout<<"Good Mornign"<<endl;
    cout<<"How are you"<<endl;
    return;
}
void Bangladesh(){
    cout<<"You are in Dhaka"<<endl;
    greet();
    return;
}
int main(){
    cout<<"YOu are in main"<<endl;
    cout<<"Hey"<<endl;
    Bangladesh();
    return 0;
}