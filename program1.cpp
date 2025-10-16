#include<iostream>
using namespace std;
class product{
    char p_nm[20];
    char p_ds[20];
    public:
     float price;
     int get()
     {
        cout<<"\n Enter product name:";
        cin>>p_nm;
        cout<<"\n Enter description:";
        cin>>p_ds;
        cout<<"\n Enter price :";
        cin>>price;
        return 0;
     }
     int display()
     {
        cout<<"\n Product details";
        cout<<"\n Product name:"<<p_nm;
        cout<<"\n Product description:"<<p_ds;
        cout<<"\n Product price:"<<price;
        return 0;
     }

};
int main()
{
    int i,sum=0;
    product p[3];
    for(i=0;i<3;i++)
    {
        p[i].get();
        p[i].display();
        sum=sum+p[i].price;
    }
    cout<<"\n Sum of prices is:"<<sum;
    return 0;
}