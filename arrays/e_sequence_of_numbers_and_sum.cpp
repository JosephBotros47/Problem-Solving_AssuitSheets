#include <iostream>
using namespace std;

int main ()
{
    int n,m;
    while (true)
    {
        cin>>n;cin>>m;
        if (n <=0 || m <=0)
        return 0;
        int sum=0;
        if (n<m)
        {
            for (int i=n;i<=m;i++)
            {
                sum+=i;
                cout<<i<<" ";
            }
            cout<<"sum ="<<sum<<"\n";
        }
        else
        {
            for (int i=m;i<=n;i++)
            {
                sum+=i;
                cout<<i<<" ";
            }
            cout<<"sum ="<<sum<<"\n";
        }
    }
}