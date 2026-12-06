#include <iostream>
#include <vector>
using namespace std;

int searchInsert(vector<int>& arr, int k)
{
    int s = 0;
    int e = arr.size() - 1;
    int ans = arr.size();

    while (s <= e)
    {
        int m = s + (e - s) / 2;

        if (k == arr[m])
        {
            return m;
        }
        else if (k < arr[m])
        {
            ans = m;
            e = m - 1;
        }
        else
        {
            s = m + 1;
        }
    }

    return ans;
}

int main()
{
    vector<int> arr = {1, 3, 5, 6};
    int k = 2;

    cout << searchInsert(arr, k);

    return 0;
}