/*
 * @lc app=leetcode.cn id=76 lang=cpp
 *
 * [76] 最小覆盖子串
 */
#include <iostream>
#include <unordered_map>
using namespace std;
// @lc code=start
class Solution{
public:
    unordered_map<int, int> hash_map;

    bool isMatch(){
        for (auto &kv : hash_map)
            if (kv.second > 0)
                return false;
        return true;
    }

    string minWindow(string s, string t)
    {
        int min_len = 0x7FFFFFFF;
        int min_p = -1;

        for (char ch : t)
            hash_map[ch]++;

        for (int start = 0, end = 0; end < s.length(); end++){
            while (!hash_map.count(s[end]))
            {
                end++;
                if (end >= s.length())
                    goto END;
            }
            hash_map[s[end]]--;

            while (isMatch()){
                while (!hash_map.count(s[start]))
                    start++;

                int slen = end - start + 1;
                if (slen < min_len){
                    min_len = slen;
                    min_p = start;
                }

                hash_map[s[start]]++;
                start++;
            }
        }

    END:
        return min_p == -1 ? "" : s.substr(min_p, min_len);
    }
};
// @lc code=end

int main(){
    Solution so;
    cout << so.minWindow("ADOBECODEBANC", "ABC") << endl;
}
