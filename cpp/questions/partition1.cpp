#include <bits/stdc++.h>

using namespace std;

class Solution {
public:
    vector<vector<string>> partition(string s) {
        int ss = s.size();
        std::vector<std::vector<std::string>> ans;
        std::vector<std::vector<int>> mk(ss);
        mk[ss-1].push_back(ss-1);
        for (int i=ss-2; i>=0; --i) {
            mk[i].push_back(i);
            if (s[i] == s[i+1]) {
                mk[i].push_back(i+1);
            }
            for (const auto e: mk[i+1]) {
                if (e<ss-1 && s[i]==s[e+1]) {
                    mk[i].push_back(e+1);
                }
            }
        }
        std::vector<std::string> ts;
        std::function<void(int p)> dfs;
        dfs = [&dfs, &ss, &ans, &mk, &ts, &s](int p) -> void {
            if (p == ss) {
                ans.push_back(ts);
                return;
            }
            for (const auto e: mk[p]) {
                ts.push_back(s.substr(p, e-p+1));
                dfs(e+1);
                ts.pop_back();
            }
        };
        dfs(0);
        return ans;
    }
};
