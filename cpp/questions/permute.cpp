#include <bits/stdc++.h>

using namespace std;

class Solution {
public:
    vector<vector<int>> permute(vector<int>& nums) {
        int ns = nums.size();
        std::vector<bool> flag(ns, false);
        std::vector<std::vector<int>> ans;
        std::function<void(int)> dfs;
        std::vector<int> tp(ns);
        dfs = [&dfs, &nums, &flag, &ns, &tp, &ans](int p) -> void {
            for (int i=0; i<ns; ++i) {
                if (!flag[i]) {
                    tp[p] = nums[i];
                    if (p == ns-1) {
                        ans.push_back(tp);
                        return;
                    }
                    flag[i] = true;
                    dfs(p+1);
                    flag[i] = false;
                }
            }
        };
        dfs(0);
        return ans;
    }
};
