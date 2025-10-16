#include<iostream>
using namespace std;
class Time {
    int hours,mins;
    public:
    void get(int h, int m){
       hours=h;
       mins=m;
    }
    void display(){
        cout<<"Time is:";
        cout<<hours<<":"<<mins;
    }
    void add(Time &t1, Time &t2){
        
        hours=t1.hours+t2.hours;
        mins=t2.mins+t1.mins;
        if(mins>=60){
            hours=mins/60;
            mins=mins%60;
            cout<<hours<<":"<<mins;
        }

    }
};
int main() {
    Time T1 ,T2 ,T3;
    T1.get(2,45);
    T1.display();
    T2.get(4,35);
    T2.display();
    T3.add(T1,T2);
    T3.display();
    return 0;
}