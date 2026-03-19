#include <iostream>
using namespace std;

int main()
{
    int num1,num2;
    cin>>num1>>num2;
    int i=num1;
    bool found =false;
    while(i<=num2)
    {
        if (i <10)
        {
            if (i==4 || i==7){
            cout<<i<<' ';
            found =true;
            }
        }
        else
        {
            bool lucky =false;
            int divide ;
            int num =i;
            while (num>0)
            {
                divide=num%10;
                num/=10;
                if (divide==4 || divide ==7)
                {
                    lucky=true;
                }
                else
                {
                    lucky=false;
                    break;
                }
            }
            if (lucky){
                cout<<i<<' ';
                found =true;
            }
        }
        i++;
    }
    if (found == false)
    {
        cout<<-1;
    }
}