#include <iostream>
using namespace std;

int main ()
{
    int n,ln;cin>>n>>ln;
    int nums[n];
    for (int i=0;i<n;i++)
    cin>>nums[i];

    int i=0;
    while (i<n)
    {
        int min =INT_MAX;
        for (int j=i;j<n;j++)
        {
            if (j)
            if (nums[j]<min)
            min=nums[j];
            i++;
        }
        cout<<min<<"\n";
    }
}