#include<iostream>
using namespace std;
int main()
{
    int a[2][2],b[2][2],sum[2][2],i,j;
    cout<<"Matrix a";
    for(i=0;i<2;i++)
    {
        for(j=0;j<2;j++){
        cout<<"\n Enter elements of matrix a:";
        cin>>a[i][j];}
    }
     cout<<"Matrix b";
    for(i=0;i<2;i++)
    {
        for(j=0;j<2;j++){
        cout<<"\n Enter elements of matrix b:";
        cin>>b[i][j];}
    }
    cout<<"\n Sum of Matrix a & Matrix b:";
    for(i=0;i<2;i++)
    {
        for(j=0;j<2;j++)
        {
            sum[i][j]=a[i][j]+b[i][j];
        }
    }
    for(i=0;i<2;i++)
    {
        for(j=0;j<2;j++)
        {
            cout<<sum[i][j]<<endl;
        }
    }
    
   
    return 0;

}