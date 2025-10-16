#include<iostream>
using namespace std;
class complex1;
class complex2{
    public:
    float r,i;
    void getcom2(float a, float b){
        r=a;
        i=b;
    }
    friend complex2 add(complex1 , complex2);
};

class complex1{
    public:
    float r,i;
    void getcom1(float x, float y){
        r=x;
        i=y;
    }
    friend complex2 add(complex1 , complex2);
};

complex2 add(complex1 c1, complex2 c2){
    complex2 sum;
    sum.r = c1.r+ c2.r;
    sum.i = c1.i+ c2.i;

    return sum;
}
int main(){
    complex1 c1;
    complex2 c2;
    c1.getcom1(2,4);
    c2.getcom2(3,5);

    complex2 result= add(c1,c2);
    cout<<"sum of both complexes:\n"<<result.r<<"+"<<result.i<<"i"<<endl;
}