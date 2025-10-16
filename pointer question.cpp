#include<iostream>
using namespace std;
class student{
    int s_id;
    float spi;
    public:
    student(){
        s_id=0;
        spi=0;
    }
    void getdata(){
        cout<<"Enter student id:"<<endl;
        cin>>s_id;
        cout<<"Enter student spi:"<<endl;
        cin>>spi;
    }
    void displaydata(){
        cout<<"Student id:"<<s_id<<endl;
        cout<<"Student spi:"<<spi<<endl;
    }
};
main(){
    int i;
    student *p=new student[5];
    student *d;
    d=p;
    for(i=0;i<5;i++){
        cout<<"Enter details:"<<endl;
        p->getdata();
        p++;
    }
    p=d;// this is used because p is incremented and now it points the last elemnt but we want data of first element to be displayed
    for(i=0;i<5;i++){
        cout<<"Student Details:"<<i+1<<endl;
        d->displaydata();
        d++;
    }
}