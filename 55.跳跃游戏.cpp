/*
 * @lc app=leetcode.cn id=55 lang=cpp
 *
 * [55] 跳跃游戏
 */
#include <vector>
using namespace std;
// @lc code=start
class Solution
{
public:
    bool canJump(vector<int> &nums)
    {
        int len_nums = nums.size();

        int x = nums[0];
        int i = 0;
        for (; i < len_nums && x != -1; i++, x--)
            x = max(x, nums[i]);

        return i == len_nums;
    }
};
// @lc code=end
