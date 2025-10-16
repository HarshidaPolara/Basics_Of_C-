#include<iostream>
using namespace std;
class item{
    protected:
    int cd,dis;
    string nm;
    float cst;
    public:
    item(){}
    item(int c,int d, string n,float a){
        cd=c;
        dis=d;
        nm=n;
        cst=a;
    }
    void displayitem(){
        cout<<"Item name:"<<nm<<endl;
        cout<<"Cost of item:"<<cst<<endl;
        cout<<"Item code:"<<cd<<endl;
        cout<<"Discount:"<<dis<<endl;
    }
    float calculateAmount() {
        return cst - (cst * dis / 100);
    }
};
class employee:public item{
    int emp_id;
    float amt;
    public:
    employee(int e, int code, int discount, string name, float cost):item(code,discount,name,cost){
        emp_id=e;
        amt=calculateAmount();
    }
    void show(){
        cout<<"Employee id:"<<emp_id<<endl;
        displayitem();
         cout<<"Amount to be paid by employee:"<<amt<<endl;
    }
};
class customer:public item{
    string cus_nm;
    float amt;
    public:
    customer(string c, int code, int discount, string name, float cost):item(code,discount,name,cost){
        cus_nm=c;
        amt =calculateAmount();
    }
    void show(){
        cout<<"customer name:"<<cus_nm<<endl;
        displayitem();
        cout<<"Amount to be paid by customer:"<<amt<<endl;
    }
};
main(){
    employee e1(001,121,50,"BAG",2500);
    cout<<"Emploee details:"<<endl;
    e1.show();

    customer c1("Harshida",123,60,"bluetooth",3000);
    cout<<"Customer details"<<endl;
    c1.show();
}