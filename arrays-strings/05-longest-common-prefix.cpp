
#include <iostream>
#include <vector>
#include <string>
using namespace std;

class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        if (strs.empty()) {
            return "";
        }

        string prefix = strs[0];

        for (int i = 1; i < strs.size(); i++) {
            while (strs[i].find(prefix) != 0) {
                prefix.pop_back();

                if (prefix.empty()) {
                    return "";
                }
            }
        }

        return prefix;
    }
};

int main() {
    Solution obj;

    // Example 1
    vector<string> strs = {"flower", "flow", "flight"};

    cout << "Longest Common Prefix: "
         << obj.longestCommonPrefix(strs) << endl;

    // Example 2
    vector<string> strs2 = {"dog", "racecar", "car"};

    cout << "Longest Common Prefix: "
         << obj.longestCommonPrefix(strs2) << endl;

    // Edge case
    vector<string> strs3 = {"apple", "app", "application"};

    cout << "Edge Case: "
         << obj.longestCommonPrefix(strs3) << endl;

    return 0;
}
