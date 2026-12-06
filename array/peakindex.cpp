#include <iostream>
#include <vector>
using namespace std;

int peakIndex(vector<int> &arr)
{
    int n = arr.size();
    int s = 0;
    int e = n - 1;

    while (s <= e)
    {
        int m = s + (e - s) / 2;

        // Check if mid is the first element
        if (m == 0)
        {
            if (arr[0] > arr[1])
                return 0;
            else
                s = m + 1;
        }
        // Check if mid is the last element
        else if (m == n - 1)
        {
            if (arr[n - 1] > arr[n - 2])
                return n - 1;
            else
                e = m - 1;
        }
        // Check if mid is the peak
        else if (arr[m] > arr[m - 1] && arr[m] > arr[m + 1])
        {
            return m;
        }
        // Move to the right
        else if (arr[m] > arr[m - 1])
        {
            s = m + 1;
        }
        // Move to the left
        else
        {
            e = m - 1;
        }
    }

    return -1;
}

int main()
{
    vector<int> arr = {1, 3, 5, 7, 6, 4, 2};

    int index = peakIndex(arr);

    if (index != -1)
    {
        cout << "Peak Index = " << index << endl;
        cout << "Peak Element = " << arr[index] << endl;
    }
    else
    {
        cout << "Peak not found!" << endl;
    }

    return 0;
}