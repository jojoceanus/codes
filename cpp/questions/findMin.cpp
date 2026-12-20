#include <bits/stdc++.h>

using namespace std;

class Solution {
public:
    int findMin(vector<int>& nums) {
        int ns = nums.size();
        if (nums[ns-1] > nums[0]) {
            return nums[0];
        }
        int l = 0;
        int r = ns - 1;
        while (l < r) {
            int m = (l + r) / 2;
            int mv = nums[m];
            if (mv > nums[r]) {
                l = m + 1;
            } else {
                r = m;
            }
        }
        return nums[l];
    }
};
