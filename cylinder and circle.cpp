#include<iostream>
using namespace std;
class circle{
    protected:
    int r;
    public:
    void getr(int a){
        r=a;
    }
    void showr(){
        cout<<"Radius is:"<<r<<endl;
    }
    void area(){
        cout<<"Area of circle:"<<3.14*r*r<<endl;
    }
};
class cylinder:public circle{
    protected:
    int h;
    public:
   
    void get(int b){
        h=b;
    }
    void show(){
        cout<<"Height is:"<<h<<endl;
    }
    void volume(){
         getr(20);
        cout<<"Volume is:"<<3.14*r*r*h;
    }

};
main(){
    circle c;
    c.getr(20);
    c.showr();
    c.area();
    cylinder cy;
    cy.get(5);
    cy.show();
    cy.volume();
}