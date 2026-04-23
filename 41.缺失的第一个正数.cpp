/*
 * @lc app=leetcode.cn id=41 lang=cpp
 *
 * [41] 缺失的第一个正数
 */
#include <vector>
#include <unordered_set>
using namespace std;
// @lc code=start
class Solution
{
public:
    int firstMissingPositive(vector<int> &nums)
    {
        unordered_set<int> hash_set;
        for (int i = 0; i < nums.size(); i++)
            hash_set.insert(nums[i]);

        for (int i = 1; i < 0x7FFFFFFF; i++)
            if (!hash_set.count(i))
                return i;
        return 0x7FFFFFFF;
    }
};
// @lc code=end
