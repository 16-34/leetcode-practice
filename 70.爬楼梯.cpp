/*
 * @lc app=leetcode.cn id=70 lang=cpp
 *
 * [70] 爬楼梯
 */
#include <vector>
using namespace std;
// @lc code=start
class Solution {
public:
    int climbStairs(int n) {
        long long int a = 1;
        long long int b = 1;
        for (int i = 0; i < n; i++){
            long long int temp = a + b;
            b = a;
            a = temp;
        }
        return b;
    }
};
// @lc code=end


// 0 1 1 2 3 5 8 13 21 34
// 0   1   3   8    21
//   1   2   5   13    34
