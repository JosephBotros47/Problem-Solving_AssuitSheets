#include <iostream>
using namespace std;

int main ()
{
    int num;cin>>num;
    int nums [52];
    nums[1]=0;
    nums[2]=1;

    for (int i=3;i<=51;i++)
    {
        //fib(n) = fib(n - 1) + fib(n - 2).
        nums[i]= nums [i-1]+nums[i-2];
    }
    cout<<nums[num];
}