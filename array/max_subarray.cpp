#include <iostream>
#include <climits>
using namespace std;
int maxDifference1(int arr[], int n) {

    int minElement = arr[0];
    int maxDiff = INT_MIN;

    for (int i = 1; i < n; i++) {

        maxDiff = max(maxDiff, arr[i] - minElement);

        minElement = min(minElement, arr[i]);
    }

    return maxDiff;
}

int maxDifference(int arr[], int n) {

    int maxDiff = INT_MIN;

    for (int i = 0; i < n - 1; i++) {

        for (int j = i + 1; j < n; j++) {

            int diff = arr[j] - arr[i];

            maxDiff = max(maxDiff, diff);
        }
    }

    return maxDiff;
}

////////////////////////////////////////////////////////
int maxSubArray(int arr[], int n) {

    int maxSum = INT_MIN;

    for (int i = 0; i < n; i++) {

        int sum = 0;

        for (int j = i; j < n; j++) {

                sum = sum + arr[j];

            maxSum = max(maxSum, sum);
        }
    }

    return maxSum;
}


// give o(n) with same output
int kadane(int arr[], int n) {

    int currentSum = 0;
    int maxSum = INT_MIN;

    for (int i = 0; i < n; i++) {

        currentSum = currentSum + arr[i];

        maxSum = max(maxSum, currentSum);

        if (currentSum < 0) {
            currentSum = 0;
        }
    }

    return maxSum;
}
int main() {

    int arr[] = {-2, 1, -3, 4, -1, 2, 1, -5, 4};
    int n = 9;

    cout << "Maximum subarray sum = "
         << maxSubArray(arr, n);

    return 0;
}