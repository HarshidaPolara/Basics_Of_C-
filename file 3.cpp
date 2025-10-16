#include<iostream>
#include<fstream>
using namespace std;
 main()
{
    fstream file1,file2,file3;
    string line;

    file1.open("file1.txt",ios::in);
    file2.open("file2.txt",ios::in);
    file3.open("file3.txt",ios::out);

    while(getline(file1,line)){
        file3<<line<<endl;
    }

    while(getline(file2,line)){
        file3<<line<<endl;
    }

    file1.close();
    file2.close();
    file3.close();
    cout << "Files combined successfully into file3" << endl;
}