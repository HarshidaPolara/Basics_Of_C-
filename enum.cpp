#include<iostream>
using namespace std;
enum shape
{
    circle,
    rectangle,
    square
};
int main()
{
    int code;
    cout<<"Enter code";
    cin>>code;
    while(code>=circle&&code<=square)
    {
        switch(code)
        {
            case circle:
            cout<<"it is a circle";
            break;
            case rectangle:
            cout<<"it is a rectangle";
            break;
            case square:
            cout<<"it is a square";
            break;
        }
        cout<<"Enter code";
        cin>>code;

    }
    cout<<"BYE";
    return 0;

}