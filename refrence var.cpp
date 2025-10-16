#include<iostream>
using namespace std;
main(){
    int a=10;
    int &b=a;
    cout<<"A:"<<a<<" "<<"B:"<<b<<endl;
    b=20;
    cout<<"A:"<<a<<" "<<"B:"<<b<<endl;
    a=30;
    cout<<"A:"<<a<<" "<<"B:"<<b<<endl;
}