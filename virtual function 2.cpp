#include<iostream>
using namespace std;
class base{
    public:
    virtual void show(){
        cout<<"I am a Hansa"<<endl;
    }
};
class derv1:public base{
    public:
    void show(){
        cout<<"Hello, How are?????"<<endl;
    }
};
class derv2:public base{
    public:
    void show(){
        cout<<"Khana kha k jana haannnnn!!!!!"<<endl;
    }
};
main(){
    derv1 d1;
    derv2 d2;
    base *p;
    p=&d1;
    p->show();
    p=&d2;
    p->show();
}