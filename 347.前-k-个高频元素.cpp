/*
 * @lc app=leetcode.cn id=347 lang=cpp
 *
 * [347] 前 K 个高频元素
 */
#include <vector>
#include <unordered_map>
#include <queue>
using namespace std;
// @lc code=start
class Solution
{
public:
    vector<int> topKFrequent(vector<int> &nums, int k)
    {
        vector<int> ans;

        unordered_map<int, int> hash_map;
        priority_queue<pair<int, int>> heap;
        for (int i = 0; i < nums.size(); i++)
            hash_map[nums[i]]++;

        for (pair<int, int> item : hash_map)
            heap.push({item.second, item.first});

        for (int i = 0; i < k; i++)
        {
            ans.push_back(heap.top().second);
            heap.pop();
        }
        return ans;
    }
};
// @lc code=end
