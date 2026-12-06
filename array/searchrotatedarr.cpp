#include <iostream>
#include <vector>
using namespace std;

int search(vector<int> &arr, int k)
{
    int s = 0;
    int e = arr.size() - 1;

    while (s <= e)
    {
        int m = s + (e - s) / 2;

        if (arr[m] == k)
            return m;

        // Left half is sorted
        if (arr[s] <= arr[m])
        {
            if (k >= arr[s] && k < arr[m])
                e = m - 1; 
            else 
                s = m + 1; 
        }
        // Right half is sorted
        else
        {
            if (k > arr[m] && k <= arr[e])
                s = m + 1;  
            else
                e = m - 1;
        }
    }

    return -1;  
}

int main()
{
    vector<int> arr = {4, 5, 6, 7, 0, 1, 2};
    int k = 0;

    cout << search(arr, k);

    return 0;
}