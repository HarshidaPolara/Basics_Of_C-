#include<iostream>
using namespace std;
class shape{
    protected:
    float x;
    public:
    void get(){
        cout<<"Enter x:"<<endl;
        cin>>x;
    }
    virtual float calculateArea()=0;
};
class square:public shape{
    public:
    float calculateArea(){
        return (x*x);
    }
};
class circle:public shape{
    public:
    float calculateArea(){
        return (3.14*x*x);
    }
};
main(){
    circle c;
    square s;
    s.get();
    cout<<"Area of square:"<<s.calculateArea();
    cout<<endl;
    c.get();
    cout<<"Area of circle:"<<c.calculateArea();
}