#include <iostream>
using namespace std;

void swap(int n1,int n2)
{
    cout <<n2 <<" "<<n1 <<"\n";
}

int main ()
{
    int n1,n2;cin>>n1>>n2;
    swap(n1,n2);
}