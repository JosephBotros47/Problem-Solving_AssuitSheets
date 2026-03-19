#include <iostream>
using namespace std;

int main ()
{
  int n;
  cin>>n;
  int nums[n];
  int mx=-1;
  for (int i =0; i<n ; i++)
  {
    cin>>nums[i];
  }
  for (int i=0; i<n ;i++)
  {
    if (nums[i]>mx)
    {
      mx=nums[i];
    }
  }
  cout<<mx;
  
}