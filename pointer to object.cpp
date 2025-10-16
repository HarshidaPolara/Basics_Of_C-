#include<iostream>
using namespace std;
class A{
    public:
    int a=10;
};
main(){
    A a1;
    A *p;
    p=&a1;
    cout<<"a:"<<a1.a<<endl;
    cout<<"ptr:"<<p->a<<endl;
}