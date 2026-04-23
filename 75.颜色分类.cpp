/*
 * @lc app=leetcode.cn id=75 lang=cpp
 *
 * [75] 颜色分类
 */
#include <vector>
using namespace std;
// @lc code=start
class Solution {
public:
    void sortColors(vector<int>& nums) {
        int color[3] = {};
        for (int i = 0; i < nums.size(); i++)
            color[nums[i]] ++;
        
        int idx = 0;
        for (int i = 0; i < 3; i++){
            for (int j = 0; j < color[i]; j++, idx++)
                nums[idx] = i;
        }
            
    }
};
// @lc code=end

