#include <iostream>
using namespace std;

int main()
{
    long long num;
    cin>>num;
    long long org = num;
    long long rev=0;
    while(num!=0)
    {
      rev = rev*10 + num%10;
      num =num/10;
    }
    (org==rev) ? cout<<"YES" : cout<<"NO";

   return 0;
}