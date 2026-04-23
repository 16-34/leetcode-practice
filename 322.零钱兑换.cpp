/*
 * @lc app=leetcode.cn id=322 lang=cpp
 *
 * [322] 零钱兑换
 */
#include <vector>
#include <climits>
#include <algorithm>
using namespace std;
// @lc code=start
class Solution
{
public:
    int coinChange(vector<int>& coins, int amount)
    {
        sort(coins.begin(), coins.end());
        vector<int> dp(amount + 1, INT_MAX);

        dp[0] = 0;
        for (int i = 1; i <= amount; i++)
        {
            bool cant_form = true;
            for (int j = 0; j < coins.size() && coins[j] <= i; j++)
                if (dp[i - coins[j]] != -1)
                {
                    dp[i] = min(dp[i], dp[i - coins[j]] + 1);
                    cant_form = false;
                }
            if (cant_form)
                dp[i] = -1;
        }
        return dp[amount];
    }
};
// @lc code=end
int main(){
    Solution so;
    // so.coinChange({474,83,404,3}, 264);
}