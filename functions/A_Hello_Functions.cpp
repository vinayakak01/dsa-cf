#include <iostream>
using namespace std;

void print(int n)
{
    for(int i=0;i<n;i++)
    {
        cout<<"I am learning functions"<<endl;
    }
}

int main()
{
    int num;
    cin>>num;
    print(num);
   return 0;
}