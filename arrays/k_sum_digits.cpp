#include <iostream>
using namespace std;
typedef long long ll;
int main ()
{
    ll n;cin>>n;
    string nums;cin>>nums;
    ll sum=0;
    ll i=0;
    while (i<n)
    {
        sum +=nums[i] -'0';
        i++;
    }
    cout<<sum<<"\n";
}