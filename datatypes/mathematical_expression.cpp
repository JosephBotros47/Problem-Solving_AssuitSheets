#include <iostream>
using namespace std;

int main ()

{
    int a;
    cin>>a;
    string b;
    cin>>b;
    int c;
    cin>>c;
    string d;
    cin>>d;
    double result;
    cin>>result;
    double m;

    if (b=="+")
    {
        m =a+c;
        if (m==result)
        {
            cout<<"Yes\n";
        }
        else if (m!=result)
        {
            cout<<m<<"\n";
        }
    }

    if (b=="-")
    {
        m =a-c;
        if (m==result)
        {
            cout<<"Yes\n";
        }
        else if (m!=result)
        {
            cout<<m<<"\n";
        }
    }

    if (b=="*")
    {
        m =a*c;
        if (m==result)
        {
            cout<<"Yes\n";
        }
        else if (m!=result)
        {
            cout<<m<<"\n";
        }
    }

    if (b=="/")
    {
        m =a/c;
        if (m==result)
        {
            cout<<"Yes\n";
        }
        else if (m!=result)
        {
            cout<<m<<"\n";
        }
    }

}