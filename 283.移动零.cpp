/*
 * @lc app=leetcode.cn id=283 lang=cpp
 *
 * [283] 移动零
 */
#include <vector>
using namespace std;
// @lc code=start
class Solution
{
public:
    void moveZeroes(vector<int> &nums)
    {
        int left = 0, right = 0;

        for (; right < nums.size(); right++)
            if (nums[right])
            {
                nums[left] = nums[right];
                left++;
            }
        for (; left < nums.size(); left++)
            nums[left] = 0;
    }
};
// @lc code=end

int main()
{
    Solution so;

    vector<int> vec{0, 1, 0, 3, 12};
    so.moveZeroes(vec);
    return 0;
}
