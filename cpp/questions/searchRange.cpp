#include <bits/stdc++.h>

using namespace std;

class Solution {
public:
    vector<int> searchRange(vector<int>& nums, int target) {
        int ns = nums.size();
        std::vector<int> ans{-1, -1};
        int l = 0;
        int r = ns;
        while (l < r) {
            int m = (l + r) / 2;
            int mv = nums[m];
            if (mv < target) {
                l = m + 1;
            } else {
                r = m;
            }
        }
        if (ns==0 || nums[l]!=target) {
            return ans;
        }
        ans[0] = l;
        r = ns;
        while (l < r) {
            int m = (l + r + 1) / 2;
            int mv = nums[m];
            if (mv > target) {
                r = m - 1;
            } else {
                l = m;
            }
        }
        ans[1] = r;
        return ans;
    }
};
