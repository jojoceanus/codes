#include <bits/stdc++.h>

using namespace std;

class Solution {
public:
    int rob(vector<int>& nums) {
        int ns = nums.size();
        int rm[2] = {0, 0};
        for (int i=0; i<ns; ++i) {
            int nr = rm[0];
            rm[0] = std::max(rm[0], rm[1]);
            rm[1] = nr + nums[i];
        }
        return std::max(rm[0], rm[1]);
    }
};
