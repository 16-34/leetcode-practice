/*
 * @lc app=leetcode.cn id=45 lang=cpp
 *
 * [45] 跳跃游戏 II
 */
#include <iostream>
#include <vector>
#include <climits>
using namespace std;
// @lc code=start
class Solution
{
public:
    int jump(vector<int> &nums)
    {
        int len_nums = nums.size();
        vector<int> dp(len_nums, INT_MAX - 1);
        dp[len_nums - 1] = 0;

        for (int i = len_nums - 1; i >= 0; i--)
            for (int j = 1; j <= nums[i] && i + j < len_nums; j++)
                dp[i] = min(dp[i], dp[i + j] + 1);
        return dp[0];
    }
};
// @lc code=end
int main()
{
    Solution so;
    vector<int> v{2, 3, 1, 1, 4};
    cout << so.jump(v) << endl; 
    return 0;
}