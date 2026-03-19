#include <iostream>
using namespace std;

int main()
{
    int root;
    cin >> root;
    int nums[root];
    for (int i = 0; i < root; i++)
    {
        cin >> nums[i];
    }
    int positive = 0;
    int negative = 0;
    int even = 0;
    int odd = 0;
    for (int i = 0; i < root; i++)
    {
        if (nums[i] > 0)
        {
            positive += 1;
        }
        if (nums[i] < 0)
        {
            negative += 1;
        }
        if (nums[i] % 2 == 0)
        {
            even += 1;
        }
        if (nums[i] % 2 != 0)
        {
            odd += 1;
        }

    }
    cout << "Even: " << even << "\n";
    cout << "Odd: " << odd << "\n";
    cout << "Positive: " << positive << "\n";
    cout << "Negative: " << negative << "\n";

}