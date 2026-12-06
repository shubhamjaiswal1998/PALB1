#include <iostream>
#include <vector>
using namespace std;

vector<int> firstLastOccurrence(vector<int>& arr, int key)
{
    int first = -1;
    int last = -1;

    // First occurrence
    int s = 0, e = arr.size() - 1;

    while (s <= e)
    {
        int m = s + (e - s) / 2;

        if (arr[m] == key)
        {
            first = m;
            e = m - 1;
        }
        else if (arr[m] < key)
        {
            s = m + 1;
        }
        else
        {
            e = m - 1;
        }
    }

    // Last occurrence
    s = 0;
    e = arr.size() - 1;

    while (s <= e)
    {
        int m = s + (e - s) / 2;

        if (arr[m] == key)
        {
            last = m;
            s = m + 1;
        }
        else if (arr[m] < key)
        {
            s = m + 1;
        }
        else
        {
            e = m - 1;
        }
    }

    return {first, last};
}

int main()
{
    vector<int> arr = {1, 2, 2, 2, 3, 4};
    int key = 2;

    vector<int> ans = firstLastOccurrence(arr, key);

    cout << ans[0] << " " << ans[1];

    return 0;
}