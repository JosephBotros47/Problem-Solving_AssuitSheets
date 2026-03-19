#include <iostream>
using namespace std;

int main ()
{
    int n;cin>>n;
    int inum =1;
    int num=3;
    while (n--)
    {
        for (int i=0;i<num;i++)
        {
            cout<<inum<<' ';
            inum++;
        }
        inum++;
        cout<<"PUM\n";
    }
}