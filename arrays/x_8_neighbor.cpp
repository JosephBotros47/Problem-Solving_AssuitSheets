#include <iostream>
using namespace std;

int main ()
{
    int n,m;cin>>n>>m;
    char chars [n][m];
    for (int i=0;i<n;i++)
    for (int k=0;k<m;k++)
    cin>>chars[i][k];

    int x,y;
    cin>>x>>y;
    x--;y--;

    bool right =true;
    if (x==0)
    {
        for (int i=x;i<=x+1;i++)
        for (int k=0;k<m;k++)
            {
            if (x==i && y==k)
            continue;
            else if (chars[i][k]=='.')
            {
                right =false;
                break;
            }
            }
    }
    else if (x ==n-1)
    {
        for (int i=x-1;i<=x;i++)
        for (int k=0;k<m;k++)
        {
            if (x==i && y==k)
            continue;
            else if (chars[i][k]=='.')
            {
                right =false;
                break;
            }
        }
    }
    else 
    {
        for (int i=x-1;i<=x+1;i++)
        for (int k=0;k<m;k++)
        {
            if (x==i && y==k)
            continue;
            else if (chars[i][k]=='.')
            {
                right =false;
                break;
            }
        }
    }

    if (right)
    {
        cout<<"yes\n";
    }
    else
    cout<<"no\n";
}