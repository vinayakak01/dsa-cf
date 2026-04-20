#include <iostream>
#include <vector>
#include <unordered_map>

using namespace std;

int main()
{
    int tests;
    cin >> tests;

    while(tests--)
    {
        int n1,n2;
        cin >> n1;

        vector<int> v1(n1);

        for(int i=0;i<n1;i++)
        {
            cin>>v1[i];
        }
    
        cin >> n2;

        vector<int> v2(n2);
        unordered_map<int, int> freq2;
        
        for(int i=0;i<n2;i++)
        {
            cin>>v2[i];
            freq2[v2[i]++];
        }

        for(int i=0;i<n1;i++)
        {
            if(freq2[v1[i]]>0)
            {
                cout<<v1[i]<<" ";
                freq2[v1[i]]--;
            }
        }
    cout<<endl;
    }
   return 0;
}