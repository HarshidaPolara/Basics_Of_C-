#include<iostream>
#include<fstream>
#include<cstring>
using namespace std;
main(){
    string product;
    int price;
    cout<<"Enter the name of product:";
    cin>>product;
    cout<<"Enter the price of product:";
    cin>>price;

    fstream file;
    file.open("stock.txt",ios::out);
    file<<product<<endl<<price<<endl;
    file.close();

    
    file.open("stock.txt",ios::in);
     getline(file,product);
    file>>price;
    file.close();
    cout<<product<<endl;
    cout<<price<<endl;
}