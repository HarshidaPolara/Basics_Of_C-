#include<iostream>
#include<fstream>
using namespace std;
class inventory{
    char name[20];
    float price;
    public:
    void read(){
        cout<<"Enter name of product:";
        cin>>name;
        cout<<"Enter price:";
        cin>>price;
    }
    void show(){
        cout<<"Name is:"<<name<<endl;
        cout<<"Price is:"<<price<<endl;
    }
};
main(){
    inventory o1;
    o1.read();
    fstream file;
    file.open("stock.txt",ios::in|ios::app);
    file.write((char *)&o1, sizeof (o1));
    file.read((char *)&o1, sizeof (o1));
    o1.show();
    file.close();
}