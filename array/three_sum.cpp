#include <iostream>
#include <vector>
using namespace std;
bool twoSum(int arr[], int n, int target) {

    for(int i = 0; i < n - 1; i++) {
        for(int j = i + 1; j < n; j++) {

            if(arr[i] + arr[j] == target) {
                return true;
            }
        }
    }

    return false;
}

bool threeSum1(int arr[], int n, int target) {

    for(int i = 0; i < n - 1; i++) {

        for(int j = 0; j < n - 1 - i; j++) {

            if(arr[j] > arr[j + 1]) {
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }

    // 3 Sum
    for(int i = 0; i < n - 2; i++) {

        int find = target - arr[i];

        int s = i + 1;
        int e = n - 1;

        while(s < e) {

            int sum = arr[s] + arr[e];

            if(sum == find) {
                return true;
            }
            else if(sum < find) {
                s++;
            }
            else {
                e--;
            }
        }
    }

    return false;
}
vector<int> threeSum(int arr[], int n, int target) {

    vector<int> ans;

    for (int i = 0; i < n - 2; i++) {

        for (int j = i + 1; j < n - 1; j++) {

            for (int k = j + 1; k < n; k++) {

                if (arr[i] + arr[j] + arr[k] == target) {

                    ans.push_back(i);
                    ans.push_back(j);
                    ans.push_back(k);
                    
                    return ans;
                }
            }
        }
    }

    return ans;
}

int main() {

    int arr[] = {-1, 0, 1, 2, -1, -4};
    int n = 6;

    vector<int> ans = threeSum(arr, n, 0);

    for (int i = 0; i < ans.size(); i++) {
        cout << ans[i] << " ";
    }

    return 0;
}