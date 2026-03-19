#include <iostream>
using namespace std;

int main ()
{
    float num;
    cin>>num;
    int x =num;
    float n =num-x;
    if (x==num)
    {
        cout<<"int "<<num<<"\n";
    }
    else 
    {
        cout<<"float "<<x<<" "<<n<<"\n";
    }
}
