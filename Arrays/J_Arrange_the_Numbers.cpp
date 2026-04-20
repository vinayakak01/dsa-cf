#include <iostream>
#include <vector>
using namespace std;

int main()
{
    int tests;
    cin >> tests;

    while(tests--)
    {
        int n;
        cin >> n;

        vector<int> v(n,0);

        int l = 0;
        int r = n-1;

        int count =1;
        while(l<=r)
        {
            if(l==r)
            {
                v[l] = count;
                l++;
                r--;
            }
            else 
            {
                v[l] = count++;
                v[r] = count++;
                l++;
                r--;
            }
        }

        for(int i=0;i<n;i++)
            cout<<v[i]<<" ";
          
            cout<<endl;
    }
}

// start with N. 
// Intersection of Arrays moring good to go with arrays 