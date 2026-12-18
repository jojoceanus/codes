#include <bits/stdc++.h>

using namespace std;

class Solution {
private:
    static constexpr int DIRS[4][2] = {{-1, 0}, {1, 0}, {0, -1}, {0, 1}};
public:
    bool exist(vector<vector<char>>& board, string word) {
        int ws = word.size();
        int rs = board.size();
        int cs = board[0].size();
        std::function<bool(int, int, int)> dfs;
        dfs = [&dfs, &board, &word, &rs, &cs, &ws](int p, int r, int c) -> bool {
            if (r<0 || r>=rs || c<0 || c>=cs || board[r][c]!=word[p]) {
                return false;
            }
            if (p == ws-1) {
                return true;
            }
            const char cc = board[r][c];
            board[r][c] = 0;
            for (const auto [dr, dc]: DIRS) {
                if (dfs(p+1, r+dr, c+dc)) {
                    board[r][c] = cc;
                    return true;
                }
            }
            board[r][c] = cc;
            return false;
        };
        for (int r=0; r<rs; ++r) {
            for (int c=0; c<cs; ++c) {
                if (dfs(0, r, c)) {
                    return true;
                }
            }
        }
        return false;
    }
};
