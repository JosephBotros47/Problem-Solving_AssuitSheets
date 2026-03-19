#include <iostream>
using namespace std;
typedef long long ll;

int main ()
{
    ll num;cin>>num;
    ll nums [num];
    for (int i=0;i<num;i++)
    cin>>nums[i];

    bool palin =true;
    ll i=0,j=num-1;
    while (j>i)
    {
        if (nums[i]!=nums[j])
        {
            palin =false;
            break;
        }
        i++;
        j--;
    }
    if (palin)
    cout<<"YES\n";
    else 
    cout<<"NO\n";
}