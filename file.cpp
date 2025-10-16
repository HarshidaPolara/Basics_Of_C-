#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main(){
ofstream send;
ifstream ivr;
string name;
send.open("abc.txt");
ivr.open("abc.txt");

ivr>>name;
getline(ivr,name);
send<<"Hello are you there";
send.close();
ivr.close();
return 0;
}
