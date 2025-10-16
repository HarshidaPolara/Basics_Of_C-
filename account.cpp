#include<iostream>
#include<string>
using namespace std;

class account{
    int ac_id;
    string name;
    float balance;
public:
    account(){
        ac_id = 0;
        name = "";
        balance = 0.0;
    }
    account(int id, string nm, float bal){
        ac_id = id;
        name = nm;
        balance = bal;
    }
    void display(){
        cout<<"Account details are:"<<endl;
        cout<<"Account id :"<<ac_id<<endl;
        cout<<"Account holder name:"<<name<<endl;
        cout<<"Balance in account:"<<balance<<endl;
    }
    bool search_account(int id){
       return ac_id == id;
    }
};

int main(){
    account ac[5] ;
    ac[0] = account(101, "John Doe", 1000.0);
    ac[1] = account(102, "Jane Smith", 500.0);
    ac[2] = account(103, "Bob Johnson", 2000.0);
    ac[3] = account(104, "Alice Brown", 1500.0);
    ac[4] = account(105, "Mike Davis", 800.0);

    cout<<"Account details:"<<endl;
    for(int i=0;i<5;i++){
        ac[i].display();
    }

    int sid;
    cout<<"Enter search id:";
    cin>>sid;

    bool found = false;
    for(int i=0;i<5;i++){
        if (ac[i].search_account(sid)){
            cout<<"Account found"<<endl;
            ac[i].display();
            found = true;
            break;
        }
    }
    if(!found){
        cout <<"Account not found"<<endl;
    }
    return 0;
}