
#include<iostream>
using namespace std;
class Time
{
 int min,hr,s;
public:
void get()
{
    cout<<"Enter minutes:";
    cin>>min;
    cout<<"Enter hours:";
    cin>>hr;
    cout<<"Enter seconds:";
    cin>>s;
}
void display()
{
    cout<<"Time is :"<<hr<<":"<<min<<":"<<s;
}
friend Time operator+(Time,Time );
};

 Time operator+( Time t1,Time t2)
{
Time temp ;
temp.hr=t1.hr+t2.hr;
temp.min = t1.min + t2.min;
temp.s = t1.s+ t2.s;

if (temp.min>60)
{temp.hr=temp.hr+(temp.min)/60;
temp.min=temp.min%60;
}

if (temp.s>60)
{temp.hr=temp.hr+(temp.s)/60;
temp.min=temp.s%60;
}

return temp;

}
int main()
{
    Time t1,t2,t3;
    t2.get();
    t1.get();
    t3= t1 + t2;
    t3.display();
    return 0;
}
