#include <iostream>
using namespace std;
typedef long long ll;

int main ()
{
    ll a,b,c,d;cin>>a>>b>>c>>d;
    bool right=false;

    if (a+(b*c) ==d){
        right=true;
    }
    else if ((a*b)+c==d){
        right=true;
    }
    else if (a-(b*c)==d){
        right=true;
    }
    else if ((a*b)-c==d){
        right=true;
    }
    else if (a+b-c==d){
        right=true;
    }
    else if (a-b+c==d){
        right=true;
    }
    if (right)
    cout<<"YES\n";
    else 
    cout<<"NO\n";
}