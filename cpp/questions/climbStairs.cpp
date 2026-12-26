#include <bits/stdc++.h>

using namespace std;

class Solution {
public:
    int climbStairs(int n) {
        int pp = 0;
        int p = 0;
        int c = 1;
        for (int i=1; i<=n; ++i) {
            pp = p;
            p = c;
            c = pp + p;
        }
        return c;
    }
};
