#include <iostream>
using namespace std;

int main()
{
    int num;
    cin>>num;
    int d = num /10;
    if(num==10) cout<<1;
    else cout<<d%10;
   return 0;
}