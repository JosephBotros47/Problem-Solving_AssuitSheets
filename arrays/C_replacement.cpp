#include <iostream>
using namespace std;

int main()
{
    int n;
    cin>>n;
    int nums[n];
    int m=n-1;
    for (int i=0; i<n ;i++)
    {
        cin>>nums[i];
    }
    for (int i=0; i<m; i++)
    {
        if (nums[i]>0)
        {
            nums[i]=1;
            cout<<nums[i]<<" ";
        }
        else if (nums[i]<0)
        {
            nums[i]=2;
            cout<<nums[i]<<" ";
        }
        else 
        cout<<nums[i]<<" ";
    }

    if (nums[m]>0)
        {
            nums[m]=1;
            cout<<nums[m];
        }
        else if (nums[m]<0)
        {
            nums[m]=2;
            cout<<nums[m];
        }
        else 
        cout<<nums[m];
}