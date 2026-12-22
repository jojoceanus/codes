#include <bits/stdc++.h>

using namespace std;

class Solution {
public:
    vector<int> dailyTemperatures(vector<int>& temperatures) {
        int ts = temperatures.size();
        std::vector<int> ans(ts, 0);
        std::stack<int> stp;
        for (int i=0; i<ts; ++i) {
            int ct = temperatures[i];
            while (!stp.empty() && ct>temperatures[stp.top()]) {
                ans[stp.top()] = i - stp.top();
                stp.pop();
            }
            stp.push(i);
        }
        return ans;
    }
};
