#include <iostream>
using namespace std;
class DM;
class DB{
    public:
     float ft;
    float in;
    DB(){
        ft=in=0;
    }
    void getDB(float f,float i){
        ft=f;
        in=i;
    }
    void displayDB(){
        cout<<ft<<"feets"<<in<<"inches";
    }
    friend float add(DB,DM);
};
class DM{
    public:
    float mt;
    float cm;
    DM(){
        mt=cm=0;
    }
    void getDM(float m,float c){
        mt=m;
        cm=c;
    }
    void displayDM(){
        cout<<mt<<"meter"<<cm<<"centimeter";
    }
    friend float add(DM, DB); 
};
float add(DM dm, DB db){
    float totalmt= dm.mt+(db.ft*0.3048)+(db.in*0.0254);
    int totalm = (int)totalmt;
    float totalcm = (totalmt - totalm) * 100;
    
    float totalm_final = totalm + (totalcm / 100);
    
    cout << "Total distance: " << totalm_final << " meters" << endl;
    return 0;
}
int main(){
    DB db;
    DM dm;
    db.getDB(2.5,5);
    dm.getDM(2,4);
    db.displayDB();
    cout<<endl;
    dm.displayDM();
    cout<<endl;
    add(dm,db);
    return 0;
}

    

