#include<iostream>
using namespace std;
class student {
    protected:
     string name;
     int rno;
    public:
    void getname(string n,int a){
        name=n;
        rno=a;
    }
    void showname(){
        cout<<"Name is:"<<name<<endl;
        cout<<"Roll no. is:"<<rno<<endl;
    }
};
class test:public student{
    protected:
    int marks[5];
    public:
    void get(){
         getname("jash",93);
    }
     test (){
        cout<<"Enter marks of subject:"<<endl;
        for(int i=0;i<5;i++){
           cin>> marks[i];
        }
    }
     void showmarks() {
        showname();
        cout << "Marks in Subject 1: " << marks[0] << endl;
        cout << "Marks in Subject 2: " << marks[1] << endl;
        cout << "Marks in Subject 3: " << marks[2] << endl;
        cout << "Marks in Subject 4: " << marks[3] << endl;
        cout << "Marks in Subject 5: " << marks[4] << endl;
    }
     int* getMarks() {
        return marks;
    }
};
class result: public test{
    float total=0;
    float per;
    public:
    void display(){
        get();
        showmarks();
        int* marks = getMarks();
        total= marks[0]+marks[1]+marks[2]+marks[3]+marks[4];
        per=total/500*100;
        cout<<"RESULT IS:"<<per<<"%"<<endl;
    }
};
main(){
    result r;
    r.display();
}