#include <iostream>
using namespace std;

int main()
{
    int num,pow;
    cin>>num>>pow;
    int i=1;
    int res=1;
    while(i<=pow)
    {
        res = 2 * res;
        i++;
    }
    cout<<res<<endl;
   return 0;
}