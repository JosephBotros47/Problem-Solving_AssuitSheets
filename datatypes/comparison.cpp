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

    if (b=="=")
    {
        cout<<(a==c?"Right":"Wrong");
    }
    if (b==">")
    {
        cout<<(a>c?"Right":"Wrong");
    }
    if (b=="<")
    {
        cout<<(a<c?"Right":"Wrong");
    }
}