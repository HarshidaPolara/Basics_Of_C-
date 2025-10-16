#include<iostream>
using namespace std;
int count=0;
class test{
    public:
    test(){
        count++;
        cout<<"constructor:"<<count;
    }
    ~test(){
        cout<<"destructor:"<<count;
        count--;

    }

};
int main(){
    cout<<"inside main:";
    test t;
    {test t1,t2;}
    return 0;
}