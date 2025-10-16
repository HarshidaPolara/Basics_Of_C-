#include<iostream>
using namespace std;
class value{
    int x;
    int y;
    public:
    value(){
        x=0;
        y=0;
    }
    void get(int a,int b){
        x=a;
        y=b;
    }
    void display(){
        cout<<x<<endl<<y;
    }
    value add(value v1, value v2){
        value sum;
        sum.x=v1.x+v2.x;
        sum.y=v1.y+v2.y;
        return sum;
    }
};
int main(){
    value v1,v2,v3;
    v1.get(2,3);
    v2.get(4,5);
    v1.display();
    cout<<endl;
    v2.display();
    cout<<endl;
    v3=v1.add(v1,v2);
    v3.display();

    
}