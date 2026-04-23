/*
 * @lc app=leetcode.cn id=121 lang=cpp
 *
 * [121] 买卖股票的最佳时机
 */
#include <vector>
using namespace std;
// @lc code=start
class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int min_price = prices[0], ans = 0;
        for (int i: prices){
            if (i < min_price)
                min_price = i;
            
            ans = max(ans, i - min_price);
        }
        return ans;
    }
};
// @lc code=end

