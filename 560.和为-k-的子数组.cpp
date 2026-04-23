/*
 * @lc app=leetcode.cn id=560 lang=cpp
 *
 * [560] 和为 K 的子数组
 */
#include <iostream>
#include <vector>
#include <unordered_map>
#include <set>
using namespace std;

// @lc code=start
class Solution
{
public:
    int subarraySum(vector<int> &nums, int k)
    {
        int ans = 0;
        unordered_map<int, int> hash_map;
        hash_map[0] = 1;

        for (int i = 1; i < nums.size(); i++)
            nums[i] += nums[i - 1];

        for (int i = 0; i < nums.size(); i++)
        {
            ans+=hash_map[nums[i] - k];
            hash_map[nums[i]] ++;
        }

        return ans;
    }
};
// @lc code=end

int main(int argc, char const *argv[])
{
    vector<int> a{1, 1, 1};
    Solution so;
    cout << so.subarraySum(a, 2) << endl;
    return 0;
}
