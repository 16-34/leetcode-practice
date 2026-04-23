/*
 * @lc app=leetcode.cn id=53 lang=cpp
 *
 * [53] 最大子数组和
 */
#include <vector>
#include <climits>
using namespace std;
// @lc code=start
class Solution
{
public:
    int maxSubArray(vector<int> &nums)
    {
        auto dp = nums;
        int ans = nums[0];

        // dp[n] 包含第 n 项的最大子数组之和
        for(int i = 1; i <nums.size(); i++){
            dp[i] = max(dp[i], dp[i] + dp[i-1]);
            ans = max(ans, dp[i]);
        }
        return ans;

        // [-2,1,-3,4,-1,2,1,-5,4]
        //  -2 1 -2 4 3  5 6  1 5

        // int ans = nums[0];
        // for (int i = 1; i < nums.size(); i++){
        //     nums[i] = max(nums[i], nums[i] + nums[i - 1]);
            
        //     ans = max(ans, nums[i]);
        // }
            
        // return ans;
    }
};
// @lc code=end
int main()
{
    vector<int> vec{1, 2, -1};
    Solution so;
    so.maxSubArray(vec);
    return 0;
}