#include<iostream>
using namespace std;
int main()
{
    int i,marks[5];
    float sum,per;
    for(i=0;i<5;i++)
    {
        cout<<"\n Enter marks of subject:";
        cin>>marks[i];
        sum=sum+marks[i];
    }
    per=(sum/500)*100;
    cout<<"\n Sum of marks is:"<<sum;
    cout<<"\n Percentage is:"<<per;
    if(per>=85)
    {cout<<"You got A1";}
    else if(per>=75)
    {cout<<"You got B";}
    else if(per>=55)
    {cout<<"You got C";}
    else if(per>=40)
    {cout<<"You are PASS";}
    else 
    {cout<<"You are FAIL";}

return 0;
}