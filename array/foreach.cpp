#include <iostream>
#include <vector>
#include <map>
#include <string>
using namespace std;

int main() {
    // 1. Basic iteration
    vector<int> scores = {85, 90, 78, 92, 88};
    cout << "Scores: ";
    for (int score : scores) {
        cout << score << " ";
    }
    cout << endl;
    
    // 2. Modifying elements
    for (int& score : scores) {
        score += 5;  // Curve
    }
    
    // 3. Using const reference
    cout << "Curved scores: ";
    for (const int& score : scores) {
        cout << score << " ";
    }
    cout << endl;
    
    // 4. With auto
    map<string, int> grades = {{"Math", 95}, {"Science", 87}};
    for (const auto& [subject, grade] : grades) {
        cout << subject << ": " << grade << endl;
    }
    
    // 5. Nested loops
    vector<vector<int>> matrix = {{1, 2}, {3, 4}};
    for (const auto& row : matrix) {
        for (int val : row) {
            cout << val << " ";
        }
        cout << endl;
    }
    
    return 0;
}