#include<iostream>
using namespace std;
class ABC{
    public:
    void show(){
        cout<<"Hello their"<<endl;
    }
};
class XYZ:public ABC{
    public:
    void returnn(){
        show();
        cout<<"I am neha"<<endl;
    }
};
main(){
    XYZ x;
    x.returnn();
}