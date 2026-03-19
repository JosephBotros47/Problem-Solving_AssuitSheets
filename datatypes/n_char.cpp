#include <iostream>
using namespace std;
 
int main()
{
    char letter;
    cin>>letter;
    int x=letter;
    char reletter;
    if(letter>=65&&letter<=96)
    {
        reletter=x+32;
    }
    else
    {
        reletter=x-32;
    }
    cout<<reletter;
}