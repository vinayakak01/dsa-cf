// To check whether a year is a leap year, follow these rules:

// First check if the year is divisible by 100  If it is, then it must also be divisible by 400 to be a leap year.
// If the year is not divisible by 100, then it is a leap year if it is divisible by 4.

#include <iostream>
using namespace std;

int main()
{
    int year;
    cin>>year;

    if(year%100 ==0 && year%400 ==0 || year %4 ==0 && year%100 != 0)
    {
      cout<<"Yes"<<endl;
    }
    else
    {
        cout<<"No"<<endl;
    }
   return 0;
}
