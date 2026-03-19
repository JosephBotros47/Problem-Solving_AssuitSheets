#include <iostream>
using namespace std;

int main ()
{
    string name;cin>>name;
    int a = name[0] - '0';
    int b = name[1] - '0';
    if (b != 0 && a % b == 0)
    cout << "YES\n";
    else if (a != 0 && b % a == 0)
    cout << "YES\n";
    else
    cout << "NO\n";
}