#include <iostream>
using namespace std;

int main ()
{
    int num1;cin>>num1;
    int num2 =2;
    int nums[num1][2];
    for(int i=0;i<num1;i++)
    {
        for(int j =0;j<num2;j++)
        cin>>nums[i][j];
        if(nums[i][0]==nums[i][1])
        {
            cout<<"Square\n";
        }
        else
        {
            cout<<"Rectangle\n";
        }
    }
}