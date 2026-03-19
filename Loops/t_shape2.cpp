#include <iostream>
using namespace std;

int main ()
{
    int num;cin>>num;
    int star =-1;
    while (num--)// -1+2  1+2 3+2 5+2 
    {            //  1     3   5   7
        star+=2;
        int spaces=num;
        while (spaces--)
        {
            cout<<' ';
        }
        for (int i=0;i<star;i++)
        cout<<'*';
        
        cout<<"\n";
    }
}