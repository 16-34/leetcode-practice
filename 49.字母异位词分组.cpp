/*
 * @lc app=leetcode.cn id=49 lang=cpp
 *
 * [49] 字母异位词分组
 */
#include <vector>
#include <unordered_map>
using namespace std;
// @lc code=start
class Solution
{
public:
    vector<vector<string>> groupAnagrams(vector<string> &strs)
    {
        vector<vector<string>> ans;
        unordered_map<string, vector<string>> hash_map;

        for (string s : strs)
        {
            string key = s;
            sort(key.begin(), key.end());
            hash_map[key].push_back(s);
        }

        for (auto &kv : hash_map)
            ans.push_back(kv.second);

        return ans;
    }
};
// @lc code=end
