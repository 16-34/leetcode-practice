#include <unordered_set>
#include <iostream>
using namespace std;

bool already_exist[256] = {};

int lengthOfLongestSubstring(string s)
{
    int start = 0, end = 0;
    int maxlen = 0;
    for (; start < s.length() and end < s.length(); ){
        if(already_exist[s[end]])
            already_exist[s[start++]] = false;
        else{
            already_exist[s[end++]] = true;
            maxlen = max(end-start, maxlen);
        }
    }
    return maxlen;
}

int main()
{
    string s;
    cin >> s;

    cout << lengthOfLongestSubstring(s) << endl;
}

