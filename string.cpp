#include<iostream>
#include<string>
using namespace std;
class mystring{
    public:
    string str;
    mystring(const string& s=""){
        str=s;
    }
    mystring operator+(const mystring& s1){
        return mystring( str+ s1.str);
    }

    void show(){
        cout<<str;
    }
};
main(){
    mystring s1("hello"),s2(" how are khana kha ke jana haann!!!" ),s3;
    s3=s1+s2;
    cout<<"concanted string:"<<endl;
    s3.show();
}