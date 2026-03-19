#include <iostream>
#include <algorithm>
using namespace std;

int main ()
{
    int num;cin>>num;
    int nums[num];
    for (int i=0;i<num;i++)
    cin>>nums[i];

    for (int i=num-1;i>=0;i--)
    cout<<nums[i]<<" ";
    cout<<"\n";

}