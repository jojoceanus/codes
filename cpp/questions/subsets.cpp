#include <bits/stdc++.h>

using namespace std;

class Solution {
public:
    vector<vector<int>> subsets(vector<int>& nums) {
        int ns = nums.size();
        std::vector<std::vector<int>> ans{{}};
        std::vector<int> ts;
        std::function<void(int)> dfs;
        dfs = [&dfs, &ans, &ts, &ns, &nums](int p) -> void {
            if (p >= ns) {
                return;
            }
            for (int i=p; i<ns; ++i) {
                ts.push_back(nums[i]);
                ans.push_back(ts);
                dfs(i+1);
                ts.pop_back();
            }
        };
        dfs(0);
        return ans;
    }
};
