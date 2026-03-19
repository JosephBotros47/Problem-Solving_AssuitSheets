#include <iostream>
using namespace std;
int main ()
{
    char x;
    cin>>x;
    int y=x;
    if(y>=48 && y<=64)
    {
        cout<<"IS DIGIT\n";
    }
    if(y>=65 && y<=96)
    {
        cout<<"ALPHA\n"<<"IS CAPITAL\n";
    }
    if(y>=97 && y<=128)
    {
        cout<<"ALPHA\n"<<"IS SMALL\n";
    }
}