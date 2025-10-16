#include<iostream>
#include<fstream>
using namespace std;
main(){
    fstream f1,f2;
    f1.open("student1.txt",ios::in);
    f2.open("student2.txt",ios::out);
    char ch;
    while (f1.get(ch)){
        f2.put(ch);
    }
    cout<<"Work done successfully";
    f2.close();
    f1.close();
}