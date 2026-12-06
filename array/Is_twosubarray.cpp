#include <iostream>
using namespace std;

bool divideArray(int arr[], int n) {

    for (int i = 0; i < n - 1; i++) {

        int leftSum = 0;
        int rightSum = 0;

        // Left subarray
        for (int j = 0; j <= i; j++) {
            leftSum = leftSum + arr[j];
        }   
     
        // Right subarray
        for (int j = i + 1; j < n; j++) {
            rightSum = rightSum + arr[j];
        }
                  
        if (leftSum == rightSum) {
            cout << "Divide at index: " << i << endl;
            return true;
        }
    }

    return false;
}

int main() {

    int arr[] = {1, 2, 3, 3, 2, 1};
    int n = 6;

    if (divideArray(arr, n)) {
        cout << "Equal sum possible";
    }
    else {
        cout << "Equal sum not possible";
    }

    return 0;
}