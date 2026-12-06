#include <iostream>
using namespace std;

int sqrt(int n)
{
    if (n == 0 || n == 1)
        return n;

    int s = 1;   
    int e = n / 2;
    int ans = 1; 

    while (s <= e)
    {
        int m = s + (e - s) / 2;

        if (m == n / m && n % m == 0)
        {
            return m;
        }
        else if (m < n / m)
        {
            ans = m;
            s = m + 1;
        }
        else
        {
            e = m - 1;
        }
    }

    return ans;
}