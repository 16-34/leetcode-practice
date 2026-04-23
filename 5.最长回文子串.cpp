/*
 * @lc app=leetcode.cn id=5 lang=cpp
 *
 * [5] 最长回文子串
 */
#include <iostream>
using namespace std;
// @lc code=start
class Solution {
    public:
        string longestPalindrome(string s) {
            string ans;
            int max_len = 1;
            int len_s = s.size();
            vector<vector<bool>> dp(len_s, vector<bool>(len_s));
    
            for (int i = 0; i < len_s; i++){
                dp[i][i] = true;
            }
    
            for (int left = len_s - 1; left >= 0; left--)
                for (int right = left + 1; right < len_s; right++){
                    if(s[left] == s[right] && (left + 1 > right - 1 || dp[left+1][right-1])){
                        dp[left][right] = true;
                        int current_len = right - left + 1;
                        if (max_len < current_len){
                            max_len = current_len;
                            ans = s.substr(left, max_len);
                        }
                    }
                }
            return ans;
        }
    };
// @lc code=end

int main(){
    Solution so;
    cout << so.longestPalindrome("cbbd") << endl;
    return 0;
}