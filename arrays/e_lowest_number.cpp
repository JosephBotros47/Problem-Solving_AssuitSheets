#include <iostream>
#include <cmath>
using namespace std;

int main ()
{
    int n;cin>>n;
    long long nums [n];
    for (int i=0;i<n;i++)
    cin>>nums[i];
    long long i=0,min =INT_MAX,minin;
    while (i<n)
    {
        if (nums[i]<min)
        {
            min =nums[i];
            minin =i+1;
        }
        i++;
    }
    cout<<min<<" "<<minin<<"\n";
}