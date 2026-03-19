#include <iostream>
using namespace std;

int main ()
{
    int n;cin>>n;
    int lines =n;
    int mid,slash =1;
    if (n%2==0)
    {
        mid =n/2;
    }
    else
    mid = (n/2)+1;
    int j=0;
    while (j<n)
    {
        lines--;
        if (j==0 || j==lines)
        {
            cout<<'/';
            for (int i=0;i<n-2;i++)
            cout<<"*";
            cout<<'/'<<"\n";
        }
        else if (j<lines && j>0 && j!=mid)
        {
            for (int i=0;i<=j;i++)
            {
                cout<<"*";
            }
            cout<<'/';
            for (int i=0;i<=j;i++)
            cout<<"*";
            cout<<"/\n";
            for (int i=0;i<=j;i++)
            
        }
        slash++;
    }
}