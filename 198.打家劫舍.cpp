/*
 * @lc app=leetcode.cn id=198 lang=cpp
 *
 * [198] 打家劫舍
 */
#include <vector>
using namespace std;
// @lc code=start
class Solution
{
public:
    int rob(vector<int> &nums)
    {
        if (nums.size() >= 2)
            nums[1] = max(nums[0], nums[1]);

            for (int i = 2; i < nums.size(); i++)
                nums[i] = max(nums[i - 1], nums[i] + nums[i - 2]);
                
        return nums[nums.size() - 1];
    }
};
// @lc code=end
