#include <iostream>
using namespace std;

int main()
{
   int num;
   cin>>num;
   int stars = num+1, space =-1;

   for(int i=1;i<2*num;i++)
   {
    if(i<=num)
    {
       stars -=1;
       space +=1;
    }
    else 
    {
        stars +=1;
       space -=1;
    }

    for(int j=1;j<=stars;j++)
    cout<<"*";
    for(int j=1;j<=space;j++)
    cout<<"  ";
    for(int j=1;j<=stars;j++)
    cout<<"*";  

    cout<<endl;
    
}
   return 0;
}
