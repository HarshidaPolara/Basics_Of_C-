#include<iostream>
#include<fstream>
using namespace std;
main(){
    fstream f1,f2;
    char ch[100];

    f1.open("abc.txt",ios::in);
    f2.open("xyz.txt",ios::out);

    while(f1.getline(ch,100)){
        for(int i=0;ch[i]!=0;i++){
            if(isupper(ch[i])){
                cout<<tolower(ch[i]);
                f2.put(tolower(ch[i]));
            }
            else{
                cout<<ch[i];
                f2.put(ch[i]);
            }
        }
    }
    f2.close();
    f1.close();

}