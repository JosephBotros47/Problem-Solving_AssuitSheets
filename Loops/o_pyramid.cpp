#include <iostream>
using namespace std;

int main ()
{
    int num;cin>>num;
    int time=1;
    while (time <=num)
    {
        for (int i=0;i<time;i++)
        cout<<'*';
        cout<<"\n";
        time++;
    }
}