#include <iostream>
using namespace std;

int main ()
{
    int n;cin>>n;
    int n2 =n;
    int star1 =-1;
    int spaces1 =n-1,spaces2 =0;
    while (n--)
    {
        star1 +=2;
        for (int i=0;i<spaces1;i++)
        cout<<' ';
        for (int i=0;i<star1;i++)
        cout<<'*';
        spaces1 --;
        cout<<"\n";
    }
    while (n2--)
    {
        for (int i=0;i<spaces2;i++)
        cout<<' ';
        for (int i=0;i<star1;i++)
        cout<<'*';
        star1-=2;
        spaces2++;
        cout<<"\n";
    }
}