#include <iostream>
using namespace std;

int main()
{
    int n;cin>>n;
    int nums [n][n];
    for (int i=0;i<n;i++)
    for (int j=0;j<n;j++)
    cin>>nums[i][j];

    int sum1=0,sum2=0;
    int i=0,j=0;
    while (i<n && j<n)
    {
        sum1 +=nums[i][j];
        i++;j++;
    }
    i =0;j=n-1;
    while (i<n && j>=0)
    {
        sum2+=nums[i][j];
        j--;
        i++;
    }
    int abs_different = abs(sum1-sum2);
    cout<<abs_different <<"\n";
}