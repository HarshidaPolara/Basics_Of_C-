#include<iostream>
using namespace std;
class vehicle{
    protected:
    float price;
    int yr;
    public:
    void getp(float p,int a){      
        price=p;
        yr=a;
    }
    void showp(){      
        cout<<"price of vehicle:"<<price<<endl;
        cout<<"Year of manufacture:"<<yr<<endl;
    }
};
class bus:public vehicle{
    protected:
    int sc;
    public:
    void gets(int b){
        getp(100000,2004);
        sc=b;
    }
    void shows(){
        showp();
        cout<<"Seating capacity of bus:"<<sc<<endl;
    }

};
class truck:public vehicle{
    protected:
    int lc;
    public:
    void gett(int c){
        getp(120000,2006);
        lc=c;
    }
    void showt(){
        showp();
        cout<<"loading capacity of bus:"<<lc<<" tonns"<<endl;
    }
};
main(){
    bus b;
    b.gets(25);
    b.shows();
    truck t;
    t.gett(30);
    t.showt();

}