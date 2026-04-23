/*
 * @lc app=leetcode.cn id=763 lang=cpp
 *
 * [763] 划分字母区间
 */
#include <iostream>
#include <vector>

using namespace std;

// @lc code=start
class Solution
{
public:
    int hash_table[26];
    vector<int> partitionLabels(string s)
    {
        for (int i = 0; i < s.size(); i++)
            hash_table[s[i] - 'a'] = i;

        vector<int> ans;
        int left = -1;
        int right = 0;

        for (int i = 0; i < s.size(); i++)
        {
            right = max(right, hash_table[s[i] - 'a']);
            if (i == right){
                ans.push_back(right - left);
                left = right;
            }
        }
        return ans;
    }
};
// @lc code=end
