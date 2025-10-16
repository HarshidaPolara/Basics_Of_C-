#include<iostream>
using namespace std;
class number{
   int n;
   static int y;
   public:
   void get(){
    cout<<"Enter n:";
    cin>>n;
    y++;
   }
   void show(){
    cout<<"N:"<<n<<endl;
   }
   void static prntcount(){
    cout<<"Y:"<<y<<endl;
   }
};
int number::y;
main(){
    number n1,n2,n3;
    n1.get();
    n2.get();
    n3.get();
    n1.show();
    n2.show();
    n3.show();

    number::prntcount();
}