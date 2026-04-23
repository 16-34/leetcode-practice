/*
 * @lc app=leetcode.cn id=42 lang=cpp
 *
 * [42] 接雨水
 */
#include <vector>
#include <stack>
using namespace std;
// @lc code=start
class Solution
{
public:
    int trap(vector<int> &height)
    {
        int ans = 0;
        stack<pair<int, int>> st;

        for (int i = 0; i < height.size(); i++)
        {
            if (height[i])
            {
                int left = 0;
                while (!st.empty())
                {
                    if (st.top().first > height[i])
                    {
                        ans += (height[i] - left) * (i - st.top().second - 1);
                        break;
                    }

                    ans += (st.top().first - left) * (i - st.top().second - 1);
                    left = st.top().first;
                    st.pop();
                }

                st.push({height[i], i});
            }
        }
        return ans;
    }
};
// @lc code=end

int main()
{
    Solution so;
    vector<int> vec{4, 2, 0, 3, 2, 5};
    so.trap(vec);
    return 0;
}