#include <iostream>
#include <vector>
using namespace std;
// 1 2 3 4 5 
int main()
{
    int size;
    cin >> size;
    vector<int> v1(size);
    for (int i = 0; i < size; i++)
    {
        cin >> v1[i];
    }
    int key;
    cin >> key;
    bool flag = false;

    int left = 0;
    int right = size-1;
    while(left <= right)
    {
        int mid = (left+right)/2;

        if(v1[mid]==key)
        {
            cout<<"YES"<<endl;
            return 0;
        }

        else if(v1[mid]>key)
        {
            right = mid -1;
        }
        else
        {
            left = mid+1;
        }
    }

        cout << "NO";
    return 0;
}