#include <iostream>
using namespace std;

void prime(int num)
{
    if (num < 2) {
        cout << "NO\n";
        return;
    }
    bool is_prime = true;
    for (int i = 2; i * i <= num; ++i) {
        if (num % i == 0) {
            is_prime = false;
            break;
        }
    }
    if (is_prime)
        cout << "YES\n";
    else
        cout << "NO\n";
}

int main()
{
    ios::sync_with_stdio(false); // تسريع الإدخال والإخراج
    cin.tie(nullptr);            // فك ربط cin مع cout

    int n; cin >> n;
    while (n--) {
        int num; cin >> num;
        prime(num);
    }
}