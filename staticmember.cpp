#include<iostream>
using namespace std;
class item{
    static int count;
    int n;
    public:
    void get_data(int a){
        n=a;
        count++;
       
    }
    void get_count(){
        cout<<"Count";
        
        cout<< count;
    }
};
int item :: count;
int main()
{
    item a,b,c;
    a.get_count();
    b.get_count();
    c.get_count();
    a.get_data(10);
    b.get_data(20);
    c.get_data(30);
    a.get_count();
    b.get_count();
    c.get_count();
    return 0;
}