#include <iostream>
#include <algorithm>
using namespace std;

int main ()
{
    long long a,b,c;
    cin>>a>>b>>c;

    // the maximum 
    if (a>=b && b>=c)
    {
        cout<<c<<"\n";
        cout<<b<<"\n";
        cout<<a<<"\n";
    }
    else if (a>=c && c>=b)
    {
        cout<<b<<"\n";
        cout<<c<<"\n";
        cout<<a<<"\n";
    }
    else if (b>=a && a>=c)
    {
        cout<<c<<"\n";
        cout<<a<<"\n";
        cout<<b<<"\n";
    }
    else if (b>=c && c>=a)
    {
        cout<<a<<"\n";
        cout<<c<<"\n";
        cout<<b<<"\n";
    }
    else if (c>=a && a>=b)
    {
        cout<<b<<"\n";
        cout<<a<<"\n";
        cout<<c<<"\n";
    }
    else if (c>=b && b>=a)
    {
        cout<<a<<"\n";
        cout<<b<<"\n";
        cout<<c<<"\n";
    }
    cout<<"\n"<<a<<"\n"<<b<<"\n"<<c<<"\n";

}