#include <iostream>
using namespace std;

int main ()
{
    int n;cin>>n;
    long long nums[n];
    for (int i=0;i<n;i++)
    cin>>nums[i];

    int sumop =0;
    while (true)
    {
        for (int i=0;i<n;i++)
        {
            if (nums [i]!=0 && nums[i]%2==0){
                nums[i]/=2;
            }
            else {
                cout<<sumop<<"\n";
                return 0;
            }
        }
        sumop++;
    }
}