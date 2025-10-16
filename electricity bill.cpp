#include<iostream>
using namespace std;
int main()
{
    char name[20];
    float bill=0,sc=0,u;
    cout<<"Enter name of consumer:";
    cin>>name;
    cout<<"\n Enter consumed units ";
    cin>>u;
    if(u<=100)
    {bill=u*0.6;}
    else if(u<=300)
    {bill=100*0.6+(u-100)*0.8;}
    else
    {bill=100*0.6+100*0.8+(u-300*0.9);}

    if(bill<50)
    bill=50;

    if(bill>300){
        sc=bill*0.15;
        bill+=+sc;
    }

    cout<<"\n Name of consumer:"<<name;
    cout<<"\n Units consumed:"<<u;
    cout<<"\n Total charges :"<<bill;
    return 0;

}