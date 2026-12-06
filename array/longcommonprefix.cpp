#include <iostream>
#include <vector>
#include <string>
using namespace std;

string longestCommonPrefix(vector<string> strs) {
    string prefix = "";

    if (strs.size() == 0) {
        return prefix;
    }

    // Outer loop: each position of the first string
    for (int i = 0; i < strs[0].length(); i++) {
        char ch = strs[0][i];
        bool match = true;

        // Inner loop: check the same position in every string
        for (int j = 1; j < strs.size(); j++) {
            if (i >= strs[j].length() || strs[j][i] != ch) {
                match = false;
                break;
            }
        }

        if (match == true) {
            prefix = prefix + ch;
        } else {
            break;
        }
    }

    return prefix;
}

int main() {
    vector<string> strs = {"flower", "flow", "flight"};

    cout << longestCommonPrefix(strs);

    return 0;
}