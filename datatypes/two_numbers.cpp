#include <iostream>
#include <cmath>
using namespace std;

int main ()
{
    double numup,numdown;
    cin>>numup>>numdown;
    int fl = floor(numup/numdown);
    int ce = ceil(numup/numdown);
    int ro = round(numup/numdown);

    cout<<"floor "<<numup<<" / "<<numdown<<" = "<<fl<<endl;
    cout<<"ceil "<<numup<<" / "<<numdown<<" = "<<ce<<endl;
    cout<<"round "<<numup<<" / "<<numdown<<" = "<<ro<<endl;
/*
floor 10 / 3 = 3
ceil 10 / 3 = 4
round 10 / 3 = 3
*/
}