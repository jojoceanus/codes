#include <bits/stdc++.h>

using namespace std;

class Solution {
public:
    bool canJump(vector<int>& nums) {
        int ns = nums.size();
        int maxp = 0;
        int p = 0;
        while (p<=maxp && p<ns) {
            maxp = std::max(maxp, p+nums[p]);
            ++p;
        }
        return p == ns;
    }
};
