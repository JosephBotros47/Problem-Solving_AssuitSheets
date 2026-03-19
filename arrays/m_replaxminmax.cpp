#include <iostream>
using namespace std;

int main ()
{
    int n;cin>>n;
    int nums[n];
    for (int i=0;i<n;i++)
    cin>>nums[i];
    int inmax=0,inmin=0;
    int max=nums[0],min=nums[0];
    for (int i=1;i<n;i++)
    {
        if (nums[i]>max){
            max =nums[i];
            inmax =i;
        }
        if (nums[i]<min){
            min =nums[i];
            inmin =i;
        }
    }
    int reinmax =nums[inmax];
    nums[inmax]=nums[inmin];
    nums[inmin]=reinmax;
    
    for(int i=0;i<n;i++)
    cout<<nums[i]<<' ';
}