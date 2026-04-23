/*
 * @lc app=leetcode.cn id=32 lang=cpp
 *
 * [32] 最长有效括号
 */
#include <iostream>
using namespace std;
// @lc code=start
class Solution
{
public:
    int longestValidParentheses(string s)
    {
        stack<int> st;
        vector<int> dp(s.size() + 1, 0);

        int ans = 0;
        for (int i = 0; i < s.size(); i++)
        {
            if (')' == s[i])
            {
                if (!st.empty())
                {
                    int current = i - st.top() + 1 + dp[st.top()];
                    dp[i + 1] = current;
                    ans = max(current, ans);
                    st.pop();
                }
            }
            else
                st.push(i);
        }
        return ans;
    }
};
// @lc code=end
