/*
 * @lc app=leetcode.cn id=189 lang=cpp
 *
 * [189] 轮转数组
 */
#include <iostream>
#include <vector>

using namespace std;
// @lc code=start
class Solution
{
public:
    void reverse(vector<int> &vec, int left, int right)
    {
        for (; left < right; left++, right--)
            swap(vec[left], vec[right]);
    }

    void rotate(vector<int> &nums, int k)
    {
        int nums_len = nums.size();
        reverse(nums, 0, nums_len - 1);
        reverse(nums, 0, k % nums_len - 1);
        reverse(nums, k % nums_len, nums_len - 1);
    }
};
// @lc code=end
int main()
{
    Solution so;
    // cout << so.calcGCD(6, 15);
    return 0;
}