#include<iostream>
using namespace std;
int count=0;
class number{
    public:
    number(){
        count++;
        cout<<"constructor"<<count<<endl;
    }
    ~number(){
        cout<<"destructor"<<count<<endl;
        count--;
    }
};
main(){
    number n1;{
        number n2;{
            number n3;
        }
    }
}