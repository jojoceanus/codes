#include <bits/stdc++.h>

using namespace std;

class Solution {
public:
    vector<string> generateParenthesis(int n) {
        std::vector<std::string> ans;
        std::string tp = "";
        std::function<void(int, int)> dfs;
        dfs = [&dfs, &n, &ans, &tp](int ln, int lmr) -> void {
            if (ln > n || lmr < 0) {
                return;
            }
            if (ln == n && lmr == 0) {
                ans.push_back(tp);
            }
            if (ln < n) {
                tp.push_back('(');
                dfs(ln+1, lmr+1);
                tp.pop_back();
            }
            if (lmr > 0) {
                tp.push_back(')');
                dfs(ln, lmr-1);
                tp.pop_back();
            }
        };
        dfs(0, 0);
        return ans;
    }
};
