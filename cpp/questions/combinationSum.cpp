#include <bits/stdc++.h>

using namespace std;

class Solution {
public:
    vector<vector<int>> combinationSum(vector<int>& candidates, int target) {
        int cs = candidates.size();
        std::vector<std::vector<int>> ans;
        std::function<void(int, int)> dfs;
        std::vector<int> tp;
        dfs = [&dfs, &tp, &candidates, &cs, &ans](int t, int p) -> void {
            if (t < 0) {
                return;
            }
            for (int i=p; i<cs; ++i) {
                int nt = t - candidates[i];
                tp.push_back(candidates[i]);
                if (nt == 0) {
                    ans.push_back(tp);
                }
                dfs(nt, i);
                tp.pop_back();
            }
        };
        dfs(target, 0);
        return ans;
    }
};
