#include<iostream>
using namespace std;
class A{
    public :
    void virtual add(int a ,int b)=0;
};
class B:public A{
    public :
    void add(int a, int b){
        cout<<"Addition of numbers :"<<a<<"+"<<b<<"="<<a+b<<endl;
    }
};
main(){
    A* a1;
    B b1;
    a1=&b1;
    a1->add(10,20);
}