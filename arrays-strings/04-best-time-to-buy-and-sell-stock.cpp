
#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int minPrice = prices[0];
        int maxProfit = 0;

        for (int i = 1; i < prices.size(); i++) {
            int profit = prices[i] - minPrice;

            maxProfit = max(maxProfit, profit);

            minPrice = min(minPrice, prices[i]);
        }

        return maxProfit;
    }
};

int main() {
    Solution obj;

    // Example 1
    vector<int> prices = {7, 1, 5, 3, 6, 4};

    cout << "Maximum Profit: "
         << obj.maxProfit(prices) << endl;

    // Example 2
    vector<int> prices2 = {7, 6, 4, 3, 1};

    cout << "Maximum Profit: "
         << obj.maxProfit(prices2) << endl;

    return 0;
}
