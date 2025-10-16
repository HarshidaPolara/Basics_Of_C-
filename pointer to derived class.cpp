#include<iostream>
using namespace std;
class base{
    public:
    int b;
    void show(){
        cout<<"\nB:"<<b<<endl;
    }
};
class derived:public base{
    public:
    int d;
    void show(){
        cout<<"\nB:"<<b<<"\nD:"<<d<<endl;
    }
};
main(){
    base b1;
    derived d1;
    base *p;
    p=&b1;
    cout<<"Base class pointer to base class object"<<endl;
    p->b=10;

    p->show();
     
    cout<<endl;
    p=&d1;
    cout<<"Base class pointer to derived class object"<<endl;
    p->b=20;
    p->show();

    cout<<endl;
    derived *q;
    q=&d1;
    cout<<"Derived class pointer to derived class object"<<endl;
    q->d=30;
    q->show();
    //derived class pointer canot access base class 
}