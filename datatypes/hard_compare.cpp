#include <iostream>
#include <math.h>
using namespace std;

int main ()
{
    long long a,aa,b,bb;
    cin>>a>>aa>>b>>bb;

    double A=aa*log(a);
    double B=bb*log(b);
    if (A>B)
    {
        cout<<"YES\n";
    }
    else
    {
        cout<<"NO\n";
    }
}