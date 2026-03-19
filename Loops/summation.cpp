#include <iostream>
using namespace std;

int main()
{
    int index;
    cin >> index;

    long long int sum = 0;
    long long int nums[index];
    for (int i = 0; i < index; i++)
    {
        cin >> nums[i];
    }
    for (int i = 0; i < index; i++)
    {
        sum += nums[i];
    }

    if(sum<0)
    {
        sum*=-1;
    }
    cout<<sum;
}