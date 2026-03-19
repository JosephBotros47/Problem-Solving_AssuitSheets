#include <iostream>
using namespace std;

int  main ()
{
    long long a1,a2,a3,a4;
    cin>>a1>>a2>>a3>>a4;
    long long mult = 1;
    mult = (mult * (a1 % 100))%100;
    mult = (mult * (a2 % 100))%100;
    mult = (mult * (a3 % 100))%100;
    mult = (mult * (a4 % 100))%100;
    if (mult<10)
    {
        cout<<'0'<<mult;
    }
    else
    {
        cout<<mult;
    }
}