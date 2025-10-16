#include<iostream>
using namespace std;
class circle{
    float r;
    public:
    void getradius(){
        cin>>r;
    }
    void area(){
        cout<<3.14*r*r;
    }
    bool operator==(circle a);
    
};
inline bool circle ::operator==(circle a){
    if (a.r=r)
    {
        return true;
    }
    else
    return false;
    
}
int main()
{
    circle a,b,c;
    a.getradius();
    b.getradius();
    c.getradius();
    a.area();
    cout<<endl;
    b.area();
    cout<<endl;
     c.area();
     cout<<endl;
     if(a==b)
     cout<<"Equal";
     else 
     cout<<"Unequal";
return 0;
}