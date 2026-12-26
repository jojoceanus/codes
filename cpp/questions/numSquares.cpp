#include <bits/stdc++.h>

using namespace std;

class Solution {
public:
    int numSquares(int n) {
        std::vector<int> dp(n+1, INT_MAX);
        dp[0] = 0;
        for (int i=1; i*i<=n; ++i) {
            int i2=  i * i;
            for (int j=i2; j<=n; ++j) {
                dp[j] = std::min(dp[j], dp[j-i2]+1);
            }
        }
        return dp[n];
    }
};
