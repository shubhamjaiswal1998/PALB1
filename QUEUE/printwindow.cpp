
#include <iostream>
#include <vector>
#include <queue>
using namespace std;

void display(queue<int> q) {

    while (q.empty() == false) {
        cout << q.front() << " ";
        q.pop();
    }

    cout << endl;
}

void solve(vector<int> arr, int k) {

    int n = arr.size();

    queue<int> q;

    for (int i = 0; i < k - 1; i++) {
        q.push(arr[i]);
    }

    for (int i = k - 1; i < n; i++) {

        q.push(arr[i]);

        display(q);

        q.pop();
    }
}

int main() {

    vector<int> arr = {1, 2, 3, 4, 5, 6};

    int k = 3;

    solve(arr, k);

    return 0;
}
