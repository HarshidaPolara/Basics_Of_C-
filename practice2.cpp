#include<iostream>
//#include<cstring>
//#include<cmath>
//6,22,25,31,32,35,37,39,41,44
using namespace std;
int count=0;
/*main(){
    float v,p,r,n;
    cout<<"Enter value of principle:";
    cin>>p;
    cout<<"Enter value of rate:";
    cin>>r;
    cout<<"Enter value of time:";
    cin>>n;

    v=p*(pow(1+r,n)-1);

    cout<<"Value of intrest="<<v;

}*/


/*void  updatevalue(int &num){
    num=num+10;
}

int& max(int &a,int &b){
    if(a>b)
    return a;
    else
    return b;
}


main(){
    int x=5;
    cout<<"Before update value of x:"<<x<<endl;
    updatevalue(x);
    cout<<"After update value of x:"<<x<<endl;

    int a=5,b=10;
    cout<<"Before:"<<a<<"&"<<b<<endl;
    max(a,b)=40;
    cout<<"After:"<<a<<"&"<<b<<endl;
}*/


/*inline void max(int a,int b){
if(a>b)
cout<<"Greater is:"<<a<<endl;
else
cout<<"Greater is"<<b<<endl;
}

class math{
    public:
    inline void square(int x){
        cout<<"Square of a number is:"<<x*x<<endl;
    }
};

main(){
    math m1;
    int a=3,b=4;
    max(a,b);
    m1.square(a);
}*/


/*class String{
   char str[55],str1[55],str2[55];
   public:
   void get(){
   cout<<"Enter string:";
   cin>>str;
   }

   void strlength(){
    cout<<"Length of string is:"<<strlen(str)<<endl;
   }

   void strcomp(){
    cout<<"enter string 1:" <<str1;
    cin>>str1;
    cout<<"enter string 2:" <<str2;
    cin>>str2;
    if(strcmp(str1,str2)==0)
    cout<<"Equal Strings"<<endl;
    else
    cout<<"Unequal strings"<<endl;
   }

   void strreverse(){
    cout<<"Reversed string is:"<<strrev(str)<<endl;
   }
};

main(){
    String s1;
    s1.get();
    s1.strlength();
    s1.strcomp();
    s1.strreverse();
}*/


class test{
    public:
    test(){
        count++;
        cout<<"Constructor"<<endl;
    }
    ~test(){
        cout<<"Destructuor"<<endl;
        count--;
    }
};
main(){
    test t1;{
        test t2;{
            test t3;
        }
    }
}