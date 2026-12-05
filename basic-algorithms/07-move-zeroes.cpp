
#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

class Solution {
public:
    void moveZeroes(vector<int>& nums) {
        int index = 0;

        for (int i = 0; i < nums.size(); i++) {
            if (nums[i] != 0) {
                swap(nums[index], nums[i]);
                index++;
            }
        }
    }
};

int main() {
    Solution obj;

    vector<int> nums = {0, 1, 0, 3, 12};
    obj.moveZeroes(nums);

    cout << "Output: ";
    for (int x : nums) {
        cout << x << " ";
    }

    cout << endl;

    vector<int> nums2 = {0};
    obj.moveZeroes(nums2);

    cout << "Output: ";
    for (int x : nums2) {
        cout << x << " ";
    }

    return 0;
}
