/*
 * @lc app=leetcode.cn id=208 lang=cpp
 *
 * [208] 实现 Trie (前缀树)
 */
#include <iostream>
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
    Trie() {}

    void insert(string word)
    {
        auto p = &root;
        for (char ch : word)
        {
            if (!p->child.count(ch))
                p->child[ch] = new TrieNode();
            p = p->child[ch];
        }
        p->is_end = true;
    }

    bool search(string word)
    {
        auto p = &root;
        for (char ch : word)
        {
            if (!p->child.count(ch))
                return false;
            p = p->child[ch];
        }
        return p->is_end;
    }

    bool startsWith(string prefix)
    {
        auto p = &root;
        for (char ch : prefix)
        {
            if (!p->child.count(ch))
                return false;
            p = p->child[ch];
        }
        return true;
    }
};

/**
 * Your Trie object will be instantiated and called as such:
 * Trie* obj = new Trie();
 * obj->insert(word);
 * bool param_2 = obj->search(word);
 * bool param_3 = obj->startsWith(prefix);
 */
// @lc code=end
