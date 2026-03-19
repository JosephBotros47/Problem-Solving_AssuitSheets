#include <iostream>
#include <algorithm>
using namespace std;

int main ()
{
    int n;cin>>n;
    int nums [n];
    for (int i=0;i<n;i++)
    cin>>nums[i];

    // int min =*min_element(nums,nums+n);
    // int freq =count(nums,nums+n,min);
    // if (freq%2 != 0)
    // cout<<"Lucky"<<"\n";
    // else 
    // cout<<"Unlucky\n";
    int min =INT_MAX;
    int freq=0,index;
    for (int i=0;i<n;i++)
    {
        if (nums[i]<min)
        min =nums[i];
    }
    for (int i=0;i<n;i++)
    {
        if (nums[i]==min)
        freq++;
    }
    if (freq %2 !=0)
    cout<<"Lucky\n";
    else 
    cout<<"Unlucky\n";


}