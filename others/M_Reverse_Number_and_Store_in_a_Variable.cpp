#include <iostream>
using namespace std;

int main()
{
    long long num;
    cin>>num;
    long long sum=0;
    while(num!=0)
    {
        long long rem = num%10;
        sum = sum*10 + rem;
        num = num /10;
    }
    cout<<sum;
   return 0;
}