#include <iostream>
#include <algorithm>
using namespace std;
typedef long long ll;

int main ()
{
    ll n; cin >> n;
    ll nums1[n], nums2[n];
    for (ll i = 0; i < n; i++)
        cin >> nums1[i];
    for (ll i = 0; i < n; i++)
        cin >> nums2[i];

    sort(nums1, nums1 + n);
    sort(nums2, nums2 + n);

    bool is_perm = true;
    for (ll i = 0; i < n; i++)
    {
        if (nums1[i] != nums2[i])
        {
            is_perm = false;
            break;
        }
    }
    if (is_perm)
        cout << "yes\n";
    else
        cout << "no\n";
}