/*
 * @lc app=leetcode.cn id=238 lang=cpp
 *
 * [238] 除自身以外数组的乘积
 */
#include <vector>
using namespace std;
// @lc code=start
class Solution
{
public:
    vector<int> productExceptSelf(vector<int> &nums)
    {
        int nums_len = nums.size();
        vector<int> ans(nums_len);

        for (int i = 0, factor = 1; i < nums_len; i++)
        {
            ans[i] = factor;
            factor *= nums[i];
        }

        for (int i = nums_len - 1, factor = 1; i >= 0; i--)
        {
            ans[i] *= factor;
            factor *= nums[i];
        }

        return ans;
    }
};
// @lc code=end
