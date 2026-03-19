#include <iostream>
typedef long long ll;
using namespace std;

int main ()
{
    ll days ;cin>>days;
    int year = days/365;
    days = days %365;
    int month = days/30;
    days = days %30;

    cout<<year<<" years\n";
    cout<<month<<" months\n";
    cout<<days<<" days\n";
}