#include <iostream>
using namespace std;

int main()
{
    int n,a,b;
    cin>>n>>a>>b;
    int i=1;
    int total_sum=0;
    while (i<=n)//  1   20
    {
        if (i<10)
        {
            if (i>=a && i<=b)
            {
                total_sum+=i;
                i++;
            }
            else
            {
                i++;
                continue;
            }
        }
        else
        {
            int num =i;
            int sum=0;
            while (num>0)
            {
                int divide =num%10;
                sum+=divide;
                num/=10;
            }
            if (sum >=a && sum <=b)
            {
                total_sum+=i;
            }
            i++;
        }
    }
    cout<<total_sum;
}