#include <bits/stdc++.h>

using namespace std;

class Solution {
public:
    vector<vector<string>> solveNQueens(int n) {
        std::vector<std::vector<std::string>> ans;
        std::vector<bool> colf(n, false);
        std::vector<bool> lurd(2*n-1, false);
        std::vector<bool> ldru(2*n-1, false);
        std::function<void(int)> dfs;
        std::vector<std::string> tp;
        const std::string rt = std::string(n, '.');
        dfs = [&dfs, &ans, &colf, &lurd, &ldru, &n, &tp, &rt](int r) -> void {
            if (r == n) {
                ans.push_back(tp);
            }
            for (int c=0; c<n; ++c) {
                if (!colf[c] && !lurd[c-r+n-1] && !ldru[r+c]) {
                    colf[c] = true;
                    lurd[c-r+n-1] = true;
                    ldru[r+c] = true;
                    auto ct = rt;
                    ct[c] = 'Q';
                    tp.push_back(ct);
                    dfs(r+1);
                    colf[c] = false;
                    lurd[c-r+n-1] = false;
                    ldru[r+c] = false;
                    tp.pop_back();
                }
            }
        };
        dfs(0);
        return ans;
    }
};
