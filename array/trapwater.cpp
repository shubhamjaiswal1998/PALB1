#include <iostream>
#include <algorithm>
using namespace std;

int trappingWater(int arr[], int n) {

    int leftHeight[n];
    int rightHeight[n];

    // Calculate left maximum height
    leftHeight[0] = 0;

    for (int i = 1; i < n; i++) {
        leftHeight[i] = max(leftHeight[i - 1], arr[i - 1]);
    }

    // Calculate right maximum height
    rightHeight[n - 1] = 0;

    for (int i = n - 2; i >= 0; i--) {
        rightHeight[i] = max(rightHeight[i + 1], arr[i + 1]);   
    }

    // Calculate trapped water
    int water = 0;

    for (int i = 0; i < n; i++) {

         int height = min(leftHeight[i], rightHeight[i]);

        if (height > arr[i]) {
            water =water+ height - arr[i];
        }
    }

    return water;
}
int trappingWater1(int arr[], int n) {

    // Step 1: Find maximum height and its index
    int maxIndex = 0;

    for (int i = 1; i < n; i++) {
        if (arr[i] > arr[maxIndex]) {
            maxIndex = i;
        }
    }

    int water = 0;

    // Step 2: Calculate water on left side
    int leftMax = 0;

    for (int i = 0; i < maxIndex; i++) {

        leftMax = max(leftMax, arr[i]);

        water = water + leftMax - arr[i];
    }

    // Step 3: Calculate water on right side
    int rightMax = 0;

    for (int i = n - 1; i > maxIndex; i--) {

        rightMax = max(rightMax, arr[i]);

        water = water + rightMax - arr[i];
    }

    return water;
}

int main() {

    int arr[] = {4, 2, 0, 3, 2, 5};
    int n = 6;

    cout << "Trapped water = "
         << trappingWater(arr, n);

    return 0;
}