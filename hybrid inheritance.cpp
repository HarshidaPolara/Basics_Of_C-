#include<iostream>
using namespace std;
class A{
    public:
    void show(){
        cout<<"Hello"<<endl;
    }
};
class B : public A{
    public:
    void shown(){
        show();
        cout<<"hii"<<endl;
    }
};
class C:public A{
    public:
    void shows(){
        show();
        cout<<"How are you"<<endl;
    }
};
class D: public B, public C{
    public:
    void showed(){
        shown();
        shows();
        cout<<"Khana kha ke jana haannn"<<endl;
    }
};
main()
{
    D d;
    d.showed();
}