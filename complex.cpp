#include<iostream>
using namespace std;
class Complex{
    public:
     int X,Y;
     Complex()
     {
        X=0;
        Y=0;
     }
    Complex(int x,int y){
        X=x;
        Y=y;
    }
    void display(){
        cout<<X<<"+i"<<Y;
    }
    friend Complex add(Complex, Complex);
};
Complex add(Complex c1, Complex c2){
    Complex sum; 
    sum.X=c1.X+c2.X;
    sum.Y=c1.Y+c2.Y;
    return sum;
}
 int main(){
    Complex c1(2,5), c3;
    Complex c2(3,7);
    c1.display();
    cout<<endl;
    c2.display();
    cout<<endl;
    c3=add(c1,c2);
    c3.display();

 return 0;
}