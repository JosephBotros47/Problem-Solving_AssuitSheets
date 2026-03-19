#include <iostream>
using namespace std;

int main ()
{
    int num;
    cin>>num;
    int mid = (num/2)+1;
    for (int i=1;i<=num;i++)
    {
        for (int k=1;k<=num;k++)
        {
            if (i==mid)
            {
                if (k==mid)
                {
                    cout<<'X';
                }
                else
                cout<<'*';
            }
            else if (i<mid)
            {
                if (k==i)
                {
                    cout<<'\\';
                }
                else if (k==num-i)
                {
                    cout<<'/';
                }
                else
                cout<<'*';
            }
            else if (i>mid)
            {
                if ((i-mid))
                {

                }
            }
        }
    }
}