#include<iostream>
using namespace std;

int m=10;
main(){
    int m=20;
    {
        int k=m;
        int m=30;
        cout<<"Inner block contains"<<endl;
        cout<<"K:"<<k<<endl;
        cout<<"M:"<<m<<endl;
        cout<<"::M"<<::m<<endl;
    }
    cout<<"Outer block contains"<<endl;
    cout<<"M:"<<m<<endl;
    cout<<"::M:"<<::m<<endl;
}