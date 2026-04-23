/*
 * @lc app=leetcode.cn id=128 lang=cpp
 *
 * [128] 最长连续序列
 */
#include <iostream>
#include <vector>
#include <unordered_set>
#include <unordered_map>

using namespace std;

// @lc code=start
class Solution
{
public:
    int longestConsecutive(vector<int> &nums)
    {
        unordered_set<int> hash_set;
        int ans = 0;
        for (int i : nums)
            hash_set.insert(i);

        for (int i : hash_set)
        {
            if (hash_set.count(i - 1))
                continue;

            int p = i;
            while (hash_set.count(p + 1))
                p++;
            ans = max(ans, p - i + 1);
        }

        return ans;
    }
};
// @lc code=end
