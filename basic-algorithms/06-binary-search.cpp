
#include <iostream>
#include <vector>
using namespace std;

class Solution {
public:
    int search(vector<int>& nums, int target) {
        int left = 0;
        int right = nums.size() - 1;

        while (left <= right) {
            int mid = left + (right - left) / 2;

            if (nums[mid] == target) {
                return mid;
            }
            else if (nums[mid] < target) {
                left = mid + 1;
            }
            else {
                right = mid - 1;
            }
        }

        return -1;
    }
};

int main() {
    Solution obj;

    // Example 1
    vector<int> nums = {-1, 0, 3, 5, 9, 12};

    cout << "Target Index: "
         << obj.search(nums, 9) << endl;

    // Example 2
    vector<int> nums2 = {-1, 0, 3, 5, 9, 12};

    cout << "Target Index: "
         << obj.search(nums2, 2) << endl;

    return 0;
}
