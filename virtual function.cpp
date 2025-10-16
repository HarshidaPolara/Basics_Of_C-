#include<iostream>
using namespace std;
class usa{
    public:
    void virtual hi(){
        cout<<"In usa"<<endl;
    }
};
class japan:public usa{
    public:
    void hi(){
        cout<<"In japan"<<endl;
    }
};
main() 
{
    usa *ptr;
    usa u1;
    japan j1;
    ptr=&u1;
    ptr->hi();

    ptr=&j1;
    ptr->hi();
}