#include <iostream>
#include <cmath>
using namespace std;
int main ()
{
    double n,k,a;
    cin>>n>>k>>a;
    double answer =(n*k)/a;
    long long answerint =(n*k)/a;

    if (floor(answer) ==answer)
    {
        if (answerint >= INT_MIN && answerint <= INT_MAX)
            cout << "int\n";
        else
            cout << "long long\n";
    }
    else cout<<"double\n";
}