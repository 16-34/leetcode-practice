#include <iostream>
#include <vector>
using namespace std;

class Solution
{
    int bucket[256] = {};

public:
    bool checkFinished(string p)
    {
        for (char ch : p)
            if (bucket[ch])
                return false;
        return true;
    }

    vector<int> findAnagrams(string s, string p)
    {
        vector<int> ans;
        int len_p = p.length();
        for (int i = 0; i < len_p; i++)
        {
            bucket[p[i]]++;
            bucket[s[i]]--;
        }

        if (checkFinished(p))
            ans.push_back(0);

        for (int i = len_p; i < s.length(); i++)
        {
            bucket[s[i]]--;
            bucket[s[i - len_p]]++;
            if (checkFinished(p))
                ans.push_back(i - len_p + 1);
        }

        return ans;
    }
};
int main()
{
    string s, p;
    cin >> s >> p;
    Solution so;

    auto arr = so.findAnagrams(s, p);

    for (int i : arr)
        cout << i << endl;
    return 0;
}