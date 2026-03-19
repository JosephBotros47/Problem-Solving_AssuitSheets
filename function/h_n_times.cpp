#include <iostream>
using namespace std;

void repeet(int n,char ch)
{
    for (int i=0;i<n;i++)
    cout<<ch<<' ';
    cout<<"\n";
}

int main ()
{
    int num;cin>>num; 
    while (num--)
    {
        int n;char ch;
        cin>>n>>ch;
        repeet(n,ch);
    }
    
}