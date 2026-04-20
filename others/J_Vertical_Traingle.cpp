#include <iostream>
using namespace std;
 
int main()
{
   int sqr;
   cin>>sqr;
   int row = (2*sqr)-1;
 
   for(int i=1;i<=sqr+(sqr-1);i++)
   { 
     if(i<=sqr){
        for(int j=1;j<=i;j++)
        {
          cout<<"* ";
        }
        cout<<endl;
     }
     else 
     {
         for(int j=1;j<=(row-i+1);j++)
        {
          cout<<"* ";
        }
        cout<<endl;
     }
     
   }
 
   return 0;
}