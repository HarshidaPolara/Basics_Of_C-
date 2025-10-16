#include<iostream>
using namespace std;
class demo{
    int x;
    public:
    demo(int i){
        x=i;
    }
    int getdata(){
        return x;
    }
};
//when their is no array
/*main(){
    demo d(5);
    demo *p;
    p=&d;
    cout<<"x:"<<d.getdata()<<endl;
    cout<<"ptr:"<<p->getdata()<<endl;
}*/
// when we are using array
main(){
    demo d[3]={10,20,30};
    demo *p;
    p=d;
    for (int i=0;i<3;i++){
        cout<<"p:"<<p->getdata()<<endl;
        p++;
    }
}