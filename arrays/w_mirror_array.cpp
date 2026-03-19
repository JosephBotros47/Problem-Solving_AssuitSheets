#include <iostream>
using namespace std;
typedef long long ll;
int main ()
{
    ll n,m;cin>>n>>m;
    ll nums [n][m];
    for (ll i=0;i<n;i++)
    {
        for (ll j=0;j<m;j++)
        cin>>nums[i][j];
    }
    for (ll i=0;i<n;i++)
    {
        for (ll j=m-1;j>=0;j--)
        cout<<nums[i][j]<<' ';
        cout<<"\n";
    }
}