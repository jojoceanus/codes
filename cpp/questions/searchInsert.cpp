#include <bits/stdc++.h>

using namespace std;

class Solution {
public:
    int searchInsert(vector<int>& nums, int target) {
        int l = 0;
        int r = nums.size() - 1;
        while (l < r) {
            int m = (l + r) / 2;
            int mv = nums[m];
            if (mv == target) {
                return m;
            } else if (mv < target) {
                l = m + 1;
            } else {
                r = m;
            }
        }
        return nums[l]>=target ? l : l+1;
    }
};
