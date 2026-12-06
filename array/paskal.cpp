#include <iostream>
#include <vector>
using namespace std;

void print_paskal(vector<vector<int>>& ans, int n)
{
    for(int i = 0; i < n; i++)
    {
        ans[i][0] = 1;
        ans[i][i] = 1;

        for(int j = 1; j < i; j++)
        {
            ans[i][j] = ans[i-1][j-1] + ans[i-1][j];
        }
    }

    // Print
    for(int i = 0; i < n; i++)
    {
        for(int j = 0; j <= i; j++)
        {
            cout << ans[i][j] << " ";
        }
        cout << endl;
    }
}

int main()
{
    int n = 6;

    vector<vector<int>> ans(n, vector<int>(n));

    print_paskal(ans, n);

    return 0;
}