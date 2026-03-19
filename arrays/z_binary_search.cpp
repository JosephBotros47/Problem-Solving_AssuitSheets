#include <iostream>
#include <algorithm>
typedef long long ll;
using namespace std;

int main ()
{
    int n,m;
    cin>>n>>m;
    ll nums [n];
    for (int i=0;i<n;i++)
    cin>>nums[i];

    sort(nums,nums +n);
    while (m--)
    {
        int key;cin>>key;
        bool found =binary_search(nums ,nums +n,key);
        if (found)
        cout<<"found\n";
        else 
        cout<<"not found\n";
    }
}