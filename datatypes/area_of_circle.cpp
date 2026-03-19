#include<iostream>
#include<iomanip>
using namespace std;
int main()
{
     cout << fixed << setprecision(9);
     // your code.
     double r;
     cin>>r;
     double x= 3.141592653;
     double area=x*(r*r);
     cout<<area;
}