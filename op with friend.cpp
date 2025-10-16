#include<iostream>
using namespace std;
class vector{
    public:
     int v[3];
    vector(){}
    void get();
    void show();
    friend vector operator *(int,vector);
};
void vector::get(){
    for(int i=0;i<3;i++){
        cin>>v[i];
    }
}
void vector::show(){
    for(int i=0;i<3;i++){
        cout<<v[i]<<endl;
    }
}
vector operator *(int a,vector b){
     vector c;
     for(int i=0;i<3;i++){
      c.v[i]=a*b.v[i];
}
return c;
}

int main(){
    vector m,p;
    m.get();
    m.show();
    p=2 * m;
    p.show();
}