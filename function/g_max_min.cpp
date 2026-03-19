#include <iostream>
#include <algorithm>
using namespace std;


int main ()
{
    int num;cin>>num;
    int nums[num];
    for (int i=0;i<num;i++)
    cin>>nums[i];
    cout << *min_element(nums, nums + num) <<" "<<*max_element(nums, nums + num);
}