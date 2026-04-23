/*
 * @lc app=leetcode.cn id=139 lang=cpp
 *
 * [139] 单词拆分
 */
#include <iostream>
#include <vector>
#include <unordered_map>
using namespace std;
// @lc code=start
struct TrieNode
{
    unordered_map<char, TrieNode *> child;
    bool is_end = false;
};

class Trie
{
    TrieNode root;

public:
    void insert(const string &s)
    {
        auto p = &root;
        for (char ch : s)
        {
            if (!p->child.count(ch))
                p->child[ch] = new TrieNode;
            p = p->child[ch];
        }
        p->is_end = true;
    }

    bool search(const string &s)
    {
        auto p = &root;
        for (char ch : s)
        {
            if (!p->child.count(ch))
                return false;
            p = p->child[ch];
        }
        return p->is_end;
    }
};

class Solution
{
public:
    bool wordBreak(string s, vector<string>& wordDict)
    {
        Trie t;
        for (auto &word : wordDict)
            t.insert(word);

        vector<bool> dp(s.length() + 1, false);
        dp[0] = true;
        for (int i = 1; i <= dp.size(); i++)
        {
            for (int j = 0; j < i; j++)
                if (dp[j] && t.search(s.substr(j, i - j)))
                {
                    dp[i] = true;
                    break;
                }
        }
        return dp[s.size()];
    }
};
// @lc code=end
int main()
{
    Solution so;
    // cout << so.wordBreak("leetcode", {"leet", "code"}) << endl;
}