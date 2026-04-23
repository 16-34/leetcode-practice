/*
 * @lc app=leetcode.cn id=207 lang=cpp
 *
 * [207] 课程表
 */
#include <iostream>
#include <vector>
#include <queue>
using namespace std;
// @lc code=start
class Solution
{
public:
    bool canFinish(int numCourses, vector<vector<int>> &prerequisites)
    {
        vector<vector<int>> graph(numCourses, vector<int>());
        vector<int> indegree(numCourses, 0);
        queue<int> q;

        for (auto &item : prerequisites)
        {
            graph[item[1]].push_back(item[0]);
            indegree[item[0]]++;
        }

        for (int i = 0; i < numCourses; i++)
        {
            if (indegree[i] == 0)
                q.push(i);
        }

        while (!q.empty())
        {
            int idx = q.front();
            for (int i = 0; i < graph[idx].size(); i++)
            {
                indegree[graph[idx][i]]--;
                if (!indegree[graph[idx][i]])
                    q.push(graph[idx][i]);
            }
            q.pop();
        }

        for (int i = 0; i < numCourses; i++)
        {
            if (indegree[i])
                return false;
        }
        return true;
    }
};
// @lc code=end
int main()
{
    Solution so;
    vector<vector<int>> vec{{1, 0}};
    cout << so.canFinish(2, vec) << endl;
}