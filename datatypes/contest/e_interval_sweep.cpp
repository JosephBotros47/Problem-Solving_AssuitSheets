#include <iostream>
using namespace std;

int main ()
{
    int a,b;cin>>a>>b;

    if (a+b>0)
    {
    if (a>=b && a-b<=1)
    {
        cout<<"YES\n";
    }
    else if (b>=a && b-a<=1)
    {
        cout<<"YES\n";
    }
    else 
    cout<<"NO\n";
    }
    else {
        cout<<"NO\n";
    }

}