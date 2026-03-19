#include <iostream>
using namespace std;

int main ()
{
    int n;
    cin>>n;
    
    while (n--)
    {
        int num;
        cin>>num;
        long long answer =1;
        for(int i=1;i<=num;i++)
        {
            answer*=i;
        }
        cout<<answer<<endl;
    }
    
}