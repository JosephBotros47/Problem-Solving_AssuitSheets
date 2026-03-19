#include <iostream>
using namespace std;
typedef long long ll;

int main ()
{
    ll min = 1000000000;
    int n,c;
    cin>>n>>c;
    ll arr[100000];
    for (int i= 0;i<n;i++)
    {
        cin>>arr[i];
    }
    int i =c,in =0;
    while (i<=c && in < n)
    {
        if (arr[in]<min)
        {
            min = arr[in];
        }
        if (i==1 || in ==(n-1))
        {
            cout<<min<<' ';
            min = 1000000000;
            i+=c;
        }
        in ++;
        i--;
    }
}