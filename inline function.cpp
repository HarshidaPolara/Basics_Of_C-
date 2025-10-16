#include<iostream>
using namespace std;
void inline max(int a, int b){
    if (a>b)
    cout<<"a="<<a<<"is max"<<endl;
    else
    cout<<"b="<<b<<"is max"<<endl;
}

main(){
    int x=10,y=9;
    max(x,y);
}