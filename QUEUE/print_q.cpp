#include <iostream>
#include <queue>
using namespace std;
int main() {
    queue<int> q;
    q.push(10);
    q.push(20);   
    q.push(30); 
    int n = q.size();
    for (int i = 0; i < n; i++) {
        int x = q.front();
        q.pop();
        cout << x << " ";
        q.push(x);          // put it back at the rear
    }
    cout << endl;

    cout << "Size: " << q.size() << endl;   // 3, still intact
    return 0;
}