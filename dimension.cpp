#include<iostream>
using namespace std;
class ThreeD{
    int x,y,z;
    public:
    ThreeD(int a=0,int b=0,int c=0){
        x=a;
        y=b;
        z=c;
    }
    void show(){
        cout<<"("<<x<<","<<y<<","<<z<<")";
    }
    ThreeD operator+(){
        return ThreeD(x,y,z);
    }
    ThreeD operator-(){
        return ThreeD(-x,-y,-z);
    }
    ThreeD& operator++(){
        x++;y++;z++;
        return *this;
    }
    ThreeD& operator--(){
        --x;--y;--z;
        return *this;
    }
    ThreeD operator*(ThreeD& t)
    {
        return  ThreeD (x*t.x,y*t.y,z*t.z);
    }
};
main(){
    ThreeD t1(1,2,3),t2(4,5,6),t3;
    cout<<"POINTS:"<<endl;
    t1.show();
    t2.show();
    cout<<endl<<"Positive dimension"<<endl;
    +t1;
    t1.show();
    cout<<endl<<"Negative dimension"<<endl;
    (-t1).show();
    cout<<endl<<"Increment in dimension:"<<endl;
    ++t1;
    t1.show();
    cout<<endl<<"Decrement in dimension"<<endl;
    --t1;
    t1.show();
    cout<<endl<<"Multiplication of two dimension"<<endl;
    t3=t1*t2;
    t3.show();

}