/*
 * @lc app=leetcode.cn id=152 lang=cpp
 *
 * [152] 乘积最大子数组
 */
#include <vector>
using namespace std;
// @lc code=start
class Solution
{
public:
    int maxProduct(vector<int> nums)
    {
        int dpmax = nums[0];
        int dpmin = nums[0];
        int ans = nums[0];

        for (int i = 1; i < nums.size(); i++)
        {
            int temp = dpmax;
            dpmax = max(nums[i] * dpmax, max(nums[i], nums[i] * dpmin));
            dpmin = min(nums[i] * dpmin, min(nums[i], nums[i] * temp));
            ans = max(dpmax, ans);
        }
        return ans;
    }
};
// @lc code=end
int main(){
    Solution so;
    so.maxProduct({-4,-3,-2});
}