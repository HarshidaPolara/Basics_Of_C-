#include<iostream>
using namespace std;
class rupees{
    public:
     float amt;
    rupees(){
        amt=0;
    }
    void get(float r){
        amt = r;
    }
    void show(){
        cout<<"Rupees:"<<amt<<endl;
    }
    rupees::operator paise(){
        paise p;
        

    }
};
class paise{
    public:
    float amt;
    paise(){
        amt=0;
    }
    void getp(float p){
        amt=p;
    }
    void showp(){
        cout<<"Paise:"<<amt<<endl;
    }
   
};
 int main(){
    rupees r1;
    paise p;
    r1.get(40);
    r1.show();
    p.getp(30);
    p=r1;
    p.showp();
    rupees r2 = p; 
    r2.show();
 return 0;

}