
#include<iostream>
#include<vector>
using namespace std;

vector<vector<int>> genratespiral(int n)
{
    int r = n;
    int c = n;

    int tr = 0;
    int br = n - 1;
    int lc = 0;
    int rc = n - 1;

    int total_ele = 0;

    vector<vector<int>> arr(n, vector<int>(n));

    while (total_ele < r * c)
    {
        // Left to Right
        for (int j = lc; j <= rc && total_ele < r * c; j++)
        {
            arr[tr][j] = ++total_ele;
        }
        tr++; 

        // Top to Bottom
        for (int i = tr; i <= br && total_ele < r * c; i++)
        {
            arr[i][rc] = ++total_ele;
        }
        rc--;

        // Right to Left
        for (int j = rc; j >= lc && total_ele < r * c; j--)
        {
            arr[br][j] = ++total_ele;
        }
        br--;

        // Bottom to Top
        for (int i = br; i >= tr && total_ele < r * c; i--)
        {
            arr[i][lc] = ++total_ele;
        }
        lc++;
    }

    return arr;
}

void display(vector<vector<int>> arr)
{
    for (int i = 0; i < arr.size(); i++)
    {
        for (int j = 0; j < arr[i].size(); j++)
        {
            cout << arr[i][j] << " "; 
        }
        cout << endl;
    }
}

int main()
{
    int n = 4;

    vector<vector<int>> arr = genratespiral(n);

    display(arr);

    return 0;
}

