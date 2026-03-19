#include <iostream>
using namespace std;

int main ()
{
    long long n;cin>>n;
    while (n--)
    {
        string nums;cin>>nums;
        long long num =nums.size();
        for (int i=num-1;i>=0;i--)
        cout<<nums[i]<<" ";
        cout<<"\n";
    }
}