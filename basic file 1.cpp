#include<iostream>
#include<fstream>
#include<cstring>
using namespace std;
main(){
   fstream A;
   string name;
   A.open("Harshida.txt",ios::out);
   A<<"Hello how are khana ke jana hannnn!!!!!"<<endl;
   A.close();
   cout<<"Text written successfully";

   A.open("Harshida.txt",ios::in);
   A>>name;
   getline(A,name);
   A.close();
   cout<<"Text extracted successfully"<<endl;
}