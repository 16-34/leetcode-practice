/*
 * @lc app=leetcode.cn id=295 lang=cpp
 *
 * [295] 数据流的中位数
 */
#include <iostream>
#include <queue>
using namespace std;
// @lc code=start
class MedianFinder
{
    priority_queue<int, vector<int>, greater<int>> heap_big;
    priority_queue<int> heap_small;
    double mid_val;

public:
    MedianFinder()
    {
        mid_val = 0;
    }

    void addNum(int num)
    {
        if (num > mid_val)
            heap_big.push(num);
        else
            heap_small.push(num);

        while (heap_big.size() > heap_small.size())
        {
            heap_small.push(heap_big.top());
            heap_big.pop();
        }

        while (heap_big.size() < heap_small.size())
        {
            heap_big.push(heap_small.top());
            heap_small.pop();
        }

        if (heap_big.size() < heap_small.size())
            mid_val = heap_small.top();
        else if (heap_big.size() > heap_small.size())
            mid_val = heap_big.top();
        else
            mid_val = (double)(heap_big.top() + heap_small.top()) / 2;
    }

    double findMedian()
    {
        return mid_val;
    }
};

/**
 * Your MedianFinder object will be instantiated and called as such:
 * MedianFinder* obj = new MedianFinder();
 * obj->addNum(num);
 * double param_2 = obj->findMedian();
 */
// @lc code=end
int main(){
    MedianFinder mf;
    mf.addNum(-1);
    cout << mf.findMedian() << endl;
    mf.addNum(-2);
    cout << mf.findMedian() << endl;
    mf.addNum(-3);
    cout << mf.findMedian() << endl;
    mf.addNum(-4);
    cout << mf.findMedian() << endl;
    mf.addNum(-5);
    cout << mf.findMedian() << endl;
}