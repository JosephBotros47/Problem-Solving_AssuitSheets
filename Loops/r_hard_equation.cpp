#include <iostream>
#include <cmath>
using namespace std;

int main ()
{
    int t;cin>>t;
    int n;
    while (t--)
    {
        cin>>n;
        int res;
        int test =0;
        while (true)
        {
            res = test+(2*pow(test,2))+(3*pow(test,3))+(4*pow(test,4));
            if (res==n)
            {
                cout<<test<<endl;
                break;
            }
            test++;
        }
        return 0;
    }
}