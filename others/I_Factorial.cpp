#include <iostream>
using namespace std;

int main()
{
    int num;
    cin>>num;
    
    int prod=1;
    while(num>=2)
    {
        prod = prod * num;
        num--;
    }
    cout<<prod<<endl;
    
   return 0;
}