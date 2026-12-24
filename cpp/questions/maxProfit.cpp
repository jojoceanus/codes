#include <bits/stdc++.h>

using namespace std;

class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int ans = 0;
        int minv = prices[0];
        for (const auto p: prices) {
            int cp = p - minv;
            ans = std::max(ans, cp);
            minv = std::min(minv, p);
        }
        return ans;
    }
};
