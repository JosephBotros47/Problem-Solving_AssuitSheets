#include <iostream>
using namespace std;

int main ()
{
    int password;
    int i=0;
    while (i<5)
    {
        cin>>password;

        if (password==1999)
        {
            cout<<"Correct"<<"\n";
            return 0;
        }
        else
        cout<<"Wrong"<<"\n";
    }
}