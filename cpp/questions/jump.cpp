#include <bits/stdc++.h>

using namespace std;

class Solution {
public:
    int jump(vector<int>& nums) {
        int ns = nums.size();
        int mp = 0;
        int step = 0;
        int p = 0;
        while (p <= mp) {
            if (mp >= ns-1) {
                return step;
            }
            int csp = mp;
            for (; p<=csp; ++p) {
                mp = std::max(mp, p+nums[p]);
            }
            ++step;
        }
        return -1;
    }
};
