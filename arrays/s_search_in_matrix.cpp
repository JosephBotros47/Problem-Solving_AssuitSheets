#include <iostream>
using namespace std;
typedef long long ll;

int main ()
{
    ll n1, n2;
    cin >> n1 >> n2;
    ll nums[n1][n2];//
    
    for (int i = 0; i < n1; i++)
    {
        for (int j = 0; j < n2; j++)
            cin >> nums[i][j];
    }
    ll value;
    cin >> value;
    bool existed = false;
    
    for (ll i = 0; i < n1 && !existed; i++)
    {
        for (ll j = 0; j < n2; j++)
        {
            if (nums[i][j] == value)
            {
                existed = true;
                break;
            }
        }
    }

    if (existed)
        cout << "will not take number\n";
    else 
        cout << "will take number\n";
}