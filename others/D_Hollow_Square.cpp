#include <iostream>
using namespace std;

int main()
{
   int sqr;
   cin>>sqr;

   for(int i=1;i<=sqr;i++)
   {
        for(int j=1;j<=sqr;j++)
        {
            if(i==1||i==sqr||j==1||j==sqr)
            {
                cout<<"*";
            }
            else 
            {
                cout<<" ";
            }
        }
        cout<<endl;
   }

   return 0;
}