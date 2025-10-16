#include<iostream>
using namespace std;
main(){
    int a=10;
    int *p;
    p=&a;
    cout<<"A:"<<a<<endl;
    cout<<"p:"<<p<<endl;
    cout<<"&p:"<<&p<<endl;
    cout<<"*p:"<<*p<<endl;
    cout<<"*(&a):"<<*(&a)<<endl;
    (*p)++;
    cout<<"*p:"<<*p<<endl;
    cout<<"a:"<<a<<endl;
}