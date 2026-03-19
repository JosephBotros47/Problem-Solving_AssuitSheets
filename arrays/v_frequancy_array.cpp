#include <iostream>
using namespace std;

int main ()
{
    int n,m;cin>>n>>m;
    int nums[n];
    for (int i=0;i<n;i++)
    cin>>nums[i];
    //freq
    int freq [100000] ={0};
    for (int i=0;i<n;i++)
    {
        freq[nums[i]]++;
    }
    for (int i=1;i<=m;i++)
    cout<<freq[i]<<"\n";
}