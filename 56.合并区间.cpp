/*
 * @lc app=leetcode.cn id=56 lang=cpp
 *
 * [56] 合并区间
 */
#include <vector>
using namespace std;
// @lc code=start
class Solution
{
public:
    vector<vector<int>> merge(vector<vector<int>> &intervals)
    {
        vector<vector<int>> ans;

        sort(intervals.begin(), intervals.end());

        int left = intervals[0][0], right = intervals[0][1];
        for (int i = 1; i < intervals.size(); i++)
            if (right >= intervals[i][0])
                right = max(right, intervals[i][1]);
            else{
                    ans.push_back({left, right});
                    left = intervals[i][0];
                    right = intervals[i][1];
                }

        ans.push_back({left, right});
        return ans;
    }
};
// @lc code=end

int main()
{
    vector<vector<int>> intervals{
        {1, 3},
        {8, 10},
        {15, 18},
        {2, 6},
    };
}