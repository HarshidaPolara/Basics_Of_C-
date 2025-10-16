#include <iostream>
using namespace std;
class A;
class B{
    public:
    float Y;
    void setvalue(float i){
        Y=i;
    }
    friend void SUM(A,B);
};
class A{
    
    public:
    float X;
    void setvalue(float i){
        X=i;
    }
    friend void SUM(A,B);
};
void SUM(A a,B b)
{
    
    cout<<a.X+b.Y;
}
int main()
{
    A a;
    B b;
    int add;
    a.setvalue(9);
    b.setvalue(10);
    cout<<"Sum is:";
    SUM(a,b);
    
}