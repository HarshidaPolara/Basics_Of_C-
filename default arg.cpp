#include<iostream>
using namespace std;
void si(int p,float r=1.5,int n=2){
 cout<<"Simple intrest:"<<(p*r*n)/100<<endl;
}
main(){
    int p=10000,r=2,n=3;
    si(p,r,n);
    si(p);
    si(p,r);
}