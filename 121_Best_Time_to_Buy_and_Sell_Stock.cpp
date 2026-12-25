#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int n = prices.size();
        int max_profit = 0;
        int best_buy = prices[0];

        for (int i = 1; i < n; i++) {

            // Calculate current profit
            int cr_profit = prices[i] - best_buy;

            // Update maximum profit
            max_profit = max(max_profit, cr_profit);

            // Update minimum buying price
            best_buy = min(best_buy, prices[i]);
        }

        return max_profit;
    }
};

int main() {
    int n;

    cout << "Enter the number of days: ";
    cin >> n;

    if (n <= 0) {
        cout << "Array must not be empty." << endl;
        return 0;
    }

    vector<int> prices(n);

    cout << "Enter the stock prices: ";

    for (int i = 0; i < n; i++) {
        cin >> prices[i];
    }

    Solution obj;

    cout << "Maximum Profit: "
         << obj.maxProfit(prices) << endl;

    return 0;
}