#include <iostream>
using namespace std;

int main ()
{
    int n1, n2; cin >> n1 >> n2;
    string str; cin >> str;
    int size = str.length();

    // يجب أن يكون الطول صحيحًا
    if (size != n1 + n2 + 1) {
        cout << "No\n";
        return 0;
    }

    // يجب أن يكون الحرف في الموضع n1 هو '_'
    if (str[n1] != '-') {
        cout << "No\n";
        return 0;
    }

    // تحقق أن كل الحروف الأخرى أرقام
    for (int i = 0; i < size; i++) {
        if (i == n1) continue;
        if (str[i] < '0' || str[i] > '9') {
            cout << "No\n";
            return 0;
        }
    }

    cout << "Yes\n";
}