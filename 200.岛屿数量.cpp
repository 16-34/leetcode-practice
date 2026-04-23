/*
 * @lc app=leetcode.cn id=200 lang=cpp
 *
 * [200] 岛屿数量
 */
#include <iostream>
#include <vector>
#include <unordered_set>
using namespace std;
// @lc code=start
class Solution
{
public:
    vector<int> fa;

    int find(int x)
    {
        if (fa[x] == x)
            return x;
        else
        {
            fa[x] = find(fa[x]);
            return fa[x];
        }
    }

    void merge(int x, int y)
    {
        fa[find(x)] = find(y);
    }

    int numIslands(vector<vector<char>> &grid)
    {
        int h = grid.size();
        if (!h)
            return 0;
        int w = grid[0].size();
        fa.resize(h * w, -1);

        for (int i = 0; i < h; i++)
        {
            for (int j = 0; j < w; j++)
            {
                if (grid[i][j] == '0')
                    continue;

                int idx = i * w + j;
                fa[idx] = idx;

                if (i > 0)
                    if (grid[i - 1][j] == '1')
                        merge(idx, idx - w);

                if (j > 0)
                    if (grid[i][j - 1] == '1')
                        merge(idx, idx - 1);
            }
        }

        unordered_set<int> hash_set;
        for (int i = 0; i < h * w; i++)
        {
            if (fa[i] != -1)
                hash_set.insert(find(i));
        }
        return hash_set.size();
    }
};
// @lc code=end
int main()
{
    Solution so;
    vector<vector<char>> grid{
        {'1', '1', '1', '1', '0'},
        {'1', '1', '0', '1', '0'},
        {'1', '1', '0', '0', '0'},
        {'0', '0', '0', '0', '0'}};
    cout << so.numIslands(grid) << endl;
    return 0;
}