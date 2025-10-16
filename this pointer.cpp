#include<iostream>
using namespace std;
class box{
    float l,b,h;
    public:
    box(float a,float x,float c){
        l=a;
        b=x;
        h=c;
    }
    float volume(){
        return (l*b*h);
    }
    int compare(box b){
         return (this->volume() > b.volume());
    }
};
main(){
    box b1(2,3,4);
    box b2(4,5,6);
    if(b1.compare(b2)) //calling compare method on object b1 so this pointer will compare b1 and b will be replace by b2
      cout<<"Volume of greater box:"<<b1.volume();
    else
       cout<<"Volume of greater box:"<<b2.volume(); 
}