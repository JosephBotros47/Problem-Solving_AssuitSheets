#include <iostream>
#include <iomanip>
using namespace std;

int main ()
{
    double discount,after_dis;
    cin>>discount>>after_dis;
    float price =after_dis/(1-discount/100);
    cout << fixed << setprecision(2) << price << "\n"; // استخدم fixed و setprecision(2)
}