#include <iostream>
#include <vector>
using namespace std;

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
    for (int i = 0; i < v1.size(); i++)
    {
        if (key == v1[i])
        {
            cout << "YES";
            return 0;
        }
    }

        cout << "NO";
    return 0;
}