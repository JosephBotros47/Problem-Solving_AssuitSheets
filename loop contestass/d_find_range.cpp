#include <iostream>
using namespace std;
typedef long long ll;
int main ()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
    ll num;
    cin>>num;
    while (num > 0)
    {
        ll num1,num2;
        cin>>num1>>num2;
        ll n = num2 - num1 + 1;
        ll sum =n*(num2+num1)/2;
        cout<<sum<<endl;
        num--;
    }
}