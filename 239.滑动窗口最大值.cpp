/*
 * @lc app=leetcode.cn id=239 lang=cpp
 *
 * [239] 滑动窗口最大值
 */
#include <iostream>
#include <vector>
#include <unordered_map>
#include <queue>

using namespace std;

// @lc code=start
class Solution
{
public:
    // // 优先队列
    // vector<int> maxSlidingWindow(vector<int> &nums, int k)
    // {
    //     priority_queue<pair<int, int>> heap;
    //     vector<int> ans;

    //     for (int i = 0; i < k - 1; i++)
    //         heap.emplace(nums[i], i);

    //     for (int i = k - 1; i < nums.size(); i++)
    //     {
    //         heap.emplace(nums[i], i);
    //         while (heap.top().second <= i - k)
    //             heap.pop();

    //         ans.push_back(heap.top().first);
    //     }

    //     return ans;
    // }

    // 单调队列
    vector<int> maxSlidingWindow(vector<int> &nums, int k)
    {
        deque<int> dq;
        vector<int> ans;

        for (int i = 0; i < k - 1; i++)
        {
            while (!dq.empty() && nums[dq.back()] < nums[i])
                dq.pop_back();
            dq.push_back(i);
        }

        for (int i = k - 1; i < nums.size(); i++)
        {

            while (!dq.empty() && nums[dq.back()] < nums[i])
                dq.pop_back();
            dq.push_back(i);

            while (dq.front() <= i - k)
                dq.pop_front();
                
            ans.push_back(nums[dq.front()]);
        }

        return ans;
    }
};
// @lc code=end

int main()
{
    vector<int> a{1};
    Solution so;
    auto resu = so.maxSlidingWindow(a, 1);
    for (int i : resu)
        cout << i << ' ';
    return 0;
}