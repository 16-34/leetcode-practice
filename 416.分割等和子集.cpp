/*
 * @lc app=leetcode.cn id=416 lang=cpp
 *
 * [416] 分割等和子集
 */
#include <vector>
#include <unordered_set>
using namespace std;
// @lc code=start
class Solution
{
public:
    bool canPartition(vector<int>& nums)
    {
        int total = 0;
        for (int i = 0; i < nums.size(); i++)
            total += nums[i];

        if (total & 1)
            return false;

        int goal = total >> 1;
        vector<bool> dp(goal + 1, false);
        dp[0] = true;
        int current_max = 0;
        for (int i = 1; i < nums.size(); i++)
        {
            for (int j = current_max; j >= 0; j--)
            {
                if (dp[j])
                {
                    int idx = i + nums[j];
                    if (idx == goal)
                        return true;
                    dp[i + nums[j]] = true;
                }
            }
            current_max = min(nums[i] + current_max, goal);
        }
        return false;
    }
};
// @lc code=end
int main(){
    Solution so;
    vector<int> vec{1,5,11,5};
    so.canPartition(vec);
}