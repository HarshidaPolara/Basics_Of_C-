#include<iostream>
using namespace std;
int fibonaci (int n);
 int fibonaci (int n)
    {
        if(n==0||n==1)
        return 0 ;
        else
        return(fibonaci (n-1)+ fibonaci (n-2));
    }
 int main()
    
{
    int n, m=0,i;
    cout<<"Enter total number of digits:";
    cin>>n;
    cout<<"Fibbonaci series:\n";
    for(i=1;i<=n;i++)
    {
        cout<< fibonaci(m)<<endl;
        m++;
    }
    return 0;
}
   
