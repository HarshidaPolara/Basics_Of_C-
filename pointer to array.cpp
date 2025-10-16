#include<iostream>
using namespace std;
main(){
    int arr[5]={10,20,30,40,50};
    int *ptr;
    ptr = arr;
   for(int i=0;i<5;i++){
    cout <<"*(ptr+" << i <<"):"<<*(ptr + i) << endl;
   }

}