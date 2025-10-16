#include<iostream>
using namespace std;
class point{
    int x,y;
    public:
    point(){
        x=y=0;
    }
    void display(){
        cout<<"Values of x & y:"<<x<<"\n"<<y;
    }
};
int main(){
    point p;
    p.display();
    return 0;
}