#include <iostream>
#include <vector>
#include <queue>
using namespace std;

// returns all negative numbers of the window (in order)
vector<int> getNegatives(queue<int> q) {      // by value: original window stays intact
    vector<int> neg;

    while (!q.empty()) {
        if (q.front() < 0) {
            neg.push_back(q.front());
        }
        q.pop();
    }

    return neg;
}

void solve(const vector<int>& arr, int k) {
    int n = arr.size();
    if (k <= 0 || k > n) return;

    queue<int> q;

    for (int i = 0; i < k - 1; i++) {
        q.push(arr[i]);
    }

    for (int i = k - 1; i < n; i++) {
        q.push(arr[i]);

        vector<int> neg = getNegatives(q);

        if (neg.empty()) {
            cout << "0";                         // no negative number in this window
        } else {
            for (int x : neg) cout << x << " ";
        }
        cout << endl;

        q.pop();
    }
}

int main() {
    vector<int> arr = {12, -1, -7, 8, -15, 30, 16, 28};
    int k = 3;
 
    solve(arr, k);  
    return 0;
}