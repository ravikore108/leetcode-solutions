
#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

class Solution {
public:
    void reverseString(vector<char>& s) {
        int left = 0;
        int right = s.size() - 1;

        while (left < right) {
            swap(s[left], s[right]);
            left++;
            right--;
        }
    }
};

int main() {
    Solution obj;

    vector<char> s1 = {'h','e','l','l','o'};
    obj.reverseString(s1);

    for (char c : s1)
        cout << c;
    cout << endl;

    vector<char> s2 = {'H','i'};
    obj.reverseString(s2);

    for (char c : s2)
        cout << c;
    cout << endl;

    return 0;
}
