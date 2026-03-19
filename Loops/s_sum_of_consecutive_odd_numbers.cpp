#include <iostream>
using namespace std;

int main ()
{
    int n;cin>>n;
    int x,y;
    while (n--)
    {
        int x, y;
        cin >> x >> y;
        int sum = 0;
        int start = min(x, y) + 1;
        int end = max(x, y);
        for (int i = start; i < end; i++)
        {
            if (i % 2 != 0)
                sum += i;
        }
        cout << sum << "\n";
    }
}