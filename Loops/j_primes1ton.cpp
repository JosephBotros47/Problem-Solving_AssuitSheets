#include <iostream>
using namespace std;

int main ()
{
    int n;cin>>n;
    int test=2;
    while (test <=n)
    {
        bool prime=true;
        for (int i=2;i<test;i++)
        {
            if (test%i==0)
            {
                prime=false;
                break;
            }
        }
       if (prime)
       cout<<test<<" ";

       test++;
    }
}