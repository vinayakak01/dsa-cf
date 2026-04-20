#include <iostream>
#include <vector>
using namespace std;

int main()
{
    int size;
    cin>>size;
    vector<int> v1(size);
    for(int i=0;i<v1.size();i++)
    {
        cin>>v1[i];
    }

    for(int i=v1.size()-1; i>=0 ; i-- )
    {
        cout<<v1[i]<<" ";
    }
    cout<<endl;
   return 0;
}