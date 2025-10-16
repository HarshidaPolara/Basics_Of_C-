#include<iostream>
using namespace std;
class logic_gate{
    protected:
    int input1,input2,input3;
    public:
    void virtual get_gate(int a, int b, int c ){
        input1=a;
        input2=b;
        input3=c;
    }
};
class and_gate: public logic_gate{
    public:
    void get_gate(int a, int b, int c){
        input1=a;
        input2=b;
        input3=c;
        int output;
        output=input1&&input2&&input3;
        cout<<"Output of and gate is:"<<input1<<"&&"<<input2<<"&&"<<input3<<"="<<output<<endl;
    }
};
class or_gate: public logic_gate{
    public:
    void get_gate(int a, int b, int c){
        input1=a;
        input2=b;
        input3=c;
        int output;
        output=input1||input2||input3;
        cout<<"Output of or gate is:"<<input1<<"||"<<input2<<"||"<<input3<<"="<<output<<endl;
    }
};
main(){
    logic_gate *ptr;
    logic_gate l1;
    and_gate a1;
    or_gate o1;
    ptr=&a1;
    ptr->get_gate(1,0,1);
    ptr=&o1;
    ptr->get_gate(0,0,1);
}