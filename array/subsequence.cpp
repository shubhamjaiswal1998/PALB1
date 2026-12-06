#include<iostream>
using namespace std;

void subsequence(string s, int index, string current)
{
    // Base case
    if(index == s.length())
    {
        cout << current << endl;
        return;
    }

      // Choice 2: Don't include current character
    subsequence(s, index + 1, current);
    // Choice 1: Include current character
    subsequence(s, index + 1, current + s[index]);
  
}

int main()
{
    string s = "abc";

    subsequence(s, 0, "");

    return 0;
}