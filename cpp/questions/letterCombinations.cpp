#include <bits/stdc++.h>

using namespace std;

class Solution {
private:
    static constexpr std::string kcs[10] = {"", "", "abc", "def", "ghi", "jkl", "mno", "pqrs", "tuv", "wxyz"};
public:
    vector<string> letterCombinations(string digits) {
        int ds = digits.size();
        std::vector<std::string> ans;
        std::string ts = "";
        std::function<void(int p)> dfs;
        dfs = [&dfs, &digits, &ans, &ts, &ds](int p) -> void {
            if (p >= ds) {
                ans.push_back(ts);
                return;
            }
            const auto& cc = kcs[digits[p]-'0'];
            for (const auto c: cc) {
                ts.push_back(c);
                dfs(p+1);
                ts.pop_back();
            }
        };
        dfs(0);
        return ans;
    }
};
