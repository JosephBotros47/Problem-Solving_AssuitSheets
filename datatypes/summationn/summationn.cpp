#include <iostream>
using namespace std;

int main()
{
    int index;
    cin >> index;

    int sum = 0;
    int nums[index];
    for (int i = 0; i < index; i++)
    {
        cin >> nums[i];
    }
    for (int i = 0; i < index; i++)
    {
        sum += nums[i];
    }
}