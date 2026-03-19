#include <iostream>
using namespace std;

void func1(int num)
{
    for (int i = 1; i<=num; i++)
    {
        if (i<num)
        cout<<i<<" ";
        else 
        cout<<i; 
    }
}

int main ()
{
    int num1;
    cin>>num1;
    func1(num1);
}