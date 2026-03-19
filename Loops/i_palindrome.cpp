#include <iostream>
using namespace std;
typedef long long ll;

int main ()
{
    ll n;cin>>n;
    ll count =n;
    ll num= 0;
    while (count!=0)
    {
        ll last =count%10;
        count/=10;
        num =(num*10)+last;
    }
    cout<<num<<endl;
    if (num==n)
    {
        cout<<"YES\n";
    }
    else
    cout<<"NO\n";

}