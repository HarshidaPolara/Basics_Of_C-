#include<iostream>
using namespace std;
class bird{
    string name;
    float weight;
    public:
    bird(){
        cout<<"Enter name of bird:";
        cin>>name;
        cout<<"Enter weight of bird:";
        cin>>weight;
    }
    bird( string a, float b){
        name = a;
        weight= b;
    }
     void display(){
        cout<<"Name of the bird is :"<<name<<endl;
        cout<<"Weight of the bird is:"<<weight<<endl;
     }
     bool operator>=(bird b);
};
inline bool bird :: operator>=(bird b){
    if(weight>=b.weight)
    return true;
    else 
    return false;
}
 main(){
    bird b1,b2("Sparrow",14.5);
    b1.display();
    b2.display();
    if(b1>=b2)
    cout<<"Birds have equal weight ";
    else
    cout<<"They have diff weight";

}