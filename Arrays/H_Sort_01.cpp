#include <iostream>
#include <vector>
using namespace std;

int main()
{
    int tests;
    cin>>tests;
    while(tests--)
    {
    int size;
    cin>>size;
    vector<int> v1(size);
    for(int i=0;i<v1.size();i++)
    {
        cin>>v1[i];
    }

    int zcount=0;
    int ocount=0;
    for(int i=0;i<v1.size();i++)
    {
        if(v1[i]==0)
        {
            zcount++;
        }
        else{
            ocount++;
        }
    }

    while(zcount--)
    {
        cout<<0<<" ";
    }
     while(ocount--)
    {
        cout<<1<<" ";
    }
    cout<<endl;

}
   
   return 0;
}

//https://chatgpt.com/c/69b845df-4ce4-8324-8d10-679f3c45b67b
// optimal solution