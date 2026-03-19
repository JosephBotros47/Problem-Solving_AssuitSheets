#include <iostream>
#include <string>
#include <cmath>
using namespace std;
 
int main ()
{
    long long num;
    cin>>num;
    int num_digits=to_string(num).length();
    long long int poweroften =pow(10,num_digits-1);
    int first_num=num/poweroften;
    if(first_num%2==0)
    {
        cout<<"EVEN";
    }
    else
    {
        cout<<"ODD";
    }
}