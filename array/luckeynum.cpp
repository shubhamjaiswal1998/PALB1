#include <iostream>
#include <vector>
using namespace std;

vector<int> luckyNumbers(vector<vector<int>> mat) {
    int m = mat.size();
    int n = mat[0].size();

    vector<int> result;

    for (int i = 0; i < m; i++) {

        // Step 1: Find minimum element in row i
        int minVal = mat[i][0];
        int minCol = 0;

        for (int j = 1; j < n; j++) {
            if (mat[i][j] < minVal) {
                minVal = mat[i][j];
                minCol = j;
            }
        }

        // Step 2: Check if minVal is maximum in its column
        bool isMax = true;

        for (int k = 0; k < m; k++) {
            if (mat[k][minCol] > minVal) {
                isMax = false;
                break;
            }
        }

        // Step 3: If both conditions are satisfied
        if (isMax == true) {
            result.push_back(minVal);
        }
    }

    return result;
}

int main() {
    vector<vector<int>> mat = {
        {3, 7, 8},
        {9, 11, 13},
        {15, 16, 17}
    };

    vector<int> result = luckyNumbers(mat);

    for (int i = 0; i < result.size(); i++) {
        cout << result[i] << " ";
    }

    return 0;
}