#include<iostream>
#include<fstream>
using namespace std;
main(){
    fstream file1,file3,file2;
    file1.open("one.txt",ios::in);
    file2.open("two.txt",ios::in);
    file3.open("three.txt",ios::app);
    char c1,c2;
    while(!file1.eof()){
         file1.get(c1);
         cout<<c1<<endl;
         file3.put(c1);
    }
    while(!file2.eof()){
         file2.get(c2);
         cout<<c2<<endl;
         file2.put(c1);
    }
    file1.close();
    file2.close();
    file3.close();
}