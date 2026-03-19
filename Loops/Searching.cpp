#include <iostream>
using namespace std;

int main()
{
    int root;
    cin>>root;

    int nums[root];
    for(int i=0; i<root;i++)
    {
        cin>>nums[i];
    }
    int xr;
    cin>>xr;
    int m=-1;
    for(int i=0; i<root;i++)
    {
        if (nums[i]==xr)
        {
            m=i;
            break;
        }
    }
    cout<<m;
}