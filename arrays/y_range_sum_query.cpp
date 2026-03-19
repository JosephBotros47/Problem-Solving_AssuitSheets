#include <iostream>
using namespace std;
typedef long long ll;

int main ()
{
    int n,q;cin>>n>>q;
    ll nums [n];
    
    cin>>nums[0];
    for (int i=1;i<n;i++)
    {
        cin>>nums[i];
        nums[i]=nums[i]+nums[i-1];
    }
    while (q--)
    {
        int f,t;cin>>f>>t;// 1 6
        if (f==1)
        {
            cout<<nums[t-1]<<"\n";
        }
        else 
        cout<<(nums[t-1])-(nums[f-2])<<"\n";
    }
}