#include <iostream>
using namespace std;

int main()
{
    long long num;
    cin>>num;
    long long sum =0;

    while(num!=0)
    {
    //    int rem = num%10;
       sum = sum + num%10;
       num = num/10;
    }

    cout<<sum<<endl;
   return 0;
}