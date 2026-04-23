/*
 * @lc app=leetcode.cn id=994 lang=cpp
 *
 * [994] 腐烂的橘子
 */
#include <vector>
#include <queue>
#include <iostream>
using namespace std;
// @lc code=start
class Solution
{
    int dir_vert[4] = {-1, 0, 1, 0};
    int dir_hori[4] = {0, -1, 0, 1};

public:
    int orangesRotting(vector<vector<int>> &grid)
    {
        int ans = -1;
        int h = grid.size();
        int w = grid[0].size();
        queue<pair<int, int>> q_rot;

        for (int i = 0; i < h; i++)
            for (int j = 0; j < w; j++)
                if (grid[i][j] == 2)
                    q_rot.emplace(i, j);
        q_rot.emplace(-1, -1);

        while (!q_rot.empty())
        {
            if (q_rot.front() == pair<int, int>{-1, -1})
            {
                ans++;
                q_rot.pop();
                if (q_rot.empty())
                    break;
                q_rot.emplace(-1, -1);
            }

            int y = q_rot.front().first;
            int x = q_rot.front().second;
            for (int i = 0; i < 4; i++)
            {
                int next_y = y + dir_vert[i];
                int next_x = x + dir_hori[i];

                if (next_y >= 0 && next_y < h &&
                    next_x >= 0 && next_x < w &&
                    grid[next_y][next_x] == 1)
                {
                    grid[next_y][next_x] = 2;
                    q_rot.emplace(next_y, next_x);
                }
            }
            q_rot.pop();
        }
        for (int i = 0; i < h; i++)
            for (int j = 0; j < w; j++)
                if (grid[i][j] == 1)
                    return -1;
        return ans;
    }
};
// @lc code=end
int main()
{
    vector<vector<int>> grid = {
        {2, 1, 1},
        {0, 1, 1},
        {0, 1, 1},
        {1, 0, 1}};
    Solution so;
    cout << so.orangesRotting(grid) << endl;
}